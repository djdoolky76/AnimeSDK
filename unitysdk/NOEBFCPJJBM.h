#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOEBFCPJJBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x132E5D10)

inline static constexpr unsigned int NOEBFCPJJBM_TypeDefinitionIndex = 44713;

class NOEBFCPJJBM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EMABMEHPNFA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NOEBFCPJJBM_TypeDefinitionIndex)->GetStaticField(0x538D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOEBFCPJJBM__CCTOR_OFFSET))();
	}
};
