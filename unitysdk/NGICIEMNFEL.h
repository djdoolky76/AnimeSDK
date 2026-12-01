#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGICIEMNFEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x140DE4D0)

inline static constexpr unsigned int NGICIEMNFEL_TypeDefinitionIndex = 58250;

class NGICIEMNFEL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BDILCPMHMPK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NGICIEMNFEL_TypeDefinitionIndex)->GetStaticField(0x552E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGICIEMNFEL__CCTOR_OFFSET))();
	}
};
