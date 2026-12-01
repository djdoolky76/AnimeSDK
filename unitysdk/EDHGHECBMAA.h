#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDHGHECBMAA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5810B0)

inline static constexpr unsigned int EDHGHECBMAA_TypeDefinitionIndex = 95024;

class EDHGHECBMAA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FNLIGKOMNKF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EDHGHECBMAA_TypeDefinitionIndex)->GetStaticField(0x48600);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDHGHECBMAA__CCTOR_OFFSET))();
	}
};
