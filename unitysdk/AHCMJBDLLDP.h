#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHCMJBDLLDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15787EA0)

inline static constexpr unsigned int AHCMJBDLLDP_TypeDefinitionIndex = 70704;

class AHCMJBDLLDP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LBADMDABMCC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AHCMJBDLLDP_TypeDefinitionIndex)->GetStaticField(0x52C20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHCMJBDLLDP__CCTOR_OFFSET))();
	}
};
