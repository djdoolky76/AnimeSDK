#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;

#define HIAHCGMHJIF_FCIGOIOIIOD_OFFSET UNITYSDK_OFFSET(0x18C0CBA0)
#define HIAHCGMHJIF_PLODLGCPPMI_OFFSET UNITYSDK_OFFSET(0x18C0CD60)
#define HIAHCGMHJIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C0CD20)
#define HIAHCGMHJIF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C0CD10)

inline static constexpr unsigned int HIAHCGMHJIF_TypeDefinitionIndex = 55442;

class HIAHCGMHJIF : public ::System::Object
{
public:
	static ::HIAHCGMHJIF** StaticGet_IPOGONNLEIC()
	{
		return (::HIAHCGMHJIF**)Il2CppClass::FromTypeDefinitionIndex(HIAHCGMHJIF_TypeDefinitionIndex)->GetStaticField(0x33CA0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAHCGMHJIF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIAHCGMHJIF__CCTOR_OFFSET))();
	}

	::System::Boolean FCIGOIOIIOD(::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HIAHCGMHJIF_FCIGOIOIIOD_OFFSET))(this, FAMHCMKDHNF);
	}

	::NPMDJLIFFLE* PLODLGCPPMI()
	{
		return ((::NPMDJLIFFLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAHCGMHJIF_PLODLGCPPMI_OFFSET))(this);
	}
};
