#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HKDAMINLACI__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CA7530)

inline static constexpr unsigned int HKDAMINLACI_TypeDefinitionIndex = 64242;

class HKDAMINLACI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ADPNPKHLFEP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HKDAMINLACI_TypeDefinitionIndex)->GetStaticField(0x43E60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKDAMINLACI__CCTOR_OFFSET))();
	}
};
