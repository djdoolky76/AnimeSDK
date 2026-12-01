#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNBJDKICDAH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EC9060)

inline static constexpr unsigned int MNBJDKICDAH_TypeDefinitionIndex = 70103;

class MNBJDKICDAH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DDHGHICPCCC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MNBJDKICDAH_TypeDefinitionIndex)->GetStaticField(0x419A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNBJDKICDAH__CCTOR_OFFSET))();
	}
};
