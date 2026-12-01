#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DENFBPKJNCB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13ADF6A0)

inline static constexpr unsigned int DENFBPKJNCB_TypeDefinitionIndex = 77143;

class DENFBPKJNCB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OBKEHOIFEML()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DENFBPKJNCB_TypeDefinitionIndex)->GetStaticField(0x39CF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DENFBPKJNCB__CCTOR_OFFSET))();
	}
};
