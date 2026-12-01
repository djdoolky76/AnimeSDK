#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GILNNIBEBMJ_FCIGOIOIIOD_OFFSET UNITYSDK_OFFSET(0x18BD7560)
#define GILNNIBEBMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BD7750)
#define GILNNIBEBMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD7740)

inline static constexpr unsigned int GILNNIBEBMJ_TypeDefinitionIndex = 88020;

class GILNNIBEBMJ : public ::System::Object
{
public:
	static ::GILNNIBEBMJ** StaticGet_IPOGONNLEIC()
	{
		return (::GILNNIBEBMJ**)Il2CppClass::FromTypeDefinitionIndex(GILNNIBEBMJ_TypeDefinitionIndex)->GetStaticField(0x339C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILNNIBEBMJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GILNNIBEBMJ__CCTOR_OFFSET))();
	}

	::System::Boolean FCIGOIOIIOD(::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GILNNIBEBMJ_FCIGOIOIIOD_OFFSET))(this, FAMHCMKDHNF);
	}
};
