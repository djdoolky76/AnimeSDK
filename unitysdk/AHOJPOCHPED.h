#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHOJPOCHPED__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE7C6D0)

inline static constexpr unsigned int AHOJPOCHPED_TypeDefinitionIndex = 80372;

class AHOJPOCHPED : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OMODNDLDBIB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AHOJPOCHPED_TypeDefinitionIndex)->GetStaticField(0x4A640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHOJPOCHPED__CCTOR_OFFSET))();
	}
};
