#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DPFOCBCNFKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE990E0)

inline static constexpr unsigned int DPFOCBCNFKO_TypeDefinitionIndex = 80457;

class DPFOCBCNFKO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PLPOKGEJBKH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DPFOCBCNFKO_TypeDefinitionIndex)->GetStaticField(0x53E50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPFOCBCNFKO__CCTOR_OFFSET))();
	}
};
