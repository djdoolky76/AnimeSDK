#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define B577AADFD37CDC45_EF91BF58B2D1BE8E_OFFSET UNITYSDK_OFFSET(0x8B89A60)
#define B577AADFD37CDC45__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B881C0)

inline static constexpr unsigned int B577AADFD37CDC45_TypeDefinitionIndex = 20651;

class B577AADFD37CDC45 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Type*>** StaticGet_F2C74C48765E59BC()
	{
		return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(B577AADFD37CDC45_TypeDefinitionIndex)->GetStaticField(0x7400, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B577AADFD37CDC45__CCTOR_OFFSET))();
	}

	static ::Il2CppArray<::System::Type*>* EF91BF58B2D1BE8E()
	{
		return ((::Il2CppArray<::System::Type*>*(*)())((::PBYTE)hIl2Cpp + B577AADFD37CDC45_EF91BF58B2D1BE8E_OFFSET))();
	}
};
