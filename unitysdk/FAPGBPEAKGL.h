#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FAPGBPEAKGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x16C98D00)

inline static constexpr unsigned int FAPGBPEAKGL_TypeDefinitionIndex = 61036;

class FAPGBPEAKGL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AIMNLKBOFHF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FAPGBPEAKGL_TypeDefinitionIndex)->GetStaticField(0x55740);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAPGBPEAKGL__CCTOR_OFFSET))();
	}
};
