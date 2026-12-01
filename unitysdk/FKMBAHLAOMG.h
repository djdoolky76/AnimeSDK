#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;

#define FKMBAHLAOMG_FCIGOIOIIOD_OFFSET UNITYSDK_OFFSET(0x18E9FB80)
#define FKMBAHLAOMG_PLODLGCPPMI_OFFSET UNITYSDK_OFFSET(0x18E9FD40)
#define FKMBAHLAOMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E9FD00)
#define FKMBAHLAOMG__CTOR_OFFSET UNITYSDK_OFFSET(0x18E9FCF0)

inline static constexpr unsigned int FKMBAHLAOMG_TypeDefinitionIndex = 63798;

class FKMBAHLAOMG : public ::System::Object
{
public:
	static ::FKMBAHLAOMG** StaticGet_IPOGONNLEIC()
	{
		return (::FKMBAHLAOMG**)Il2CppClass::FromTypeDefinitionIndex(FKMBAHLAOMG_TypeDefinitionIndex)->GetStaticField(0x48880);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBAHLAOMG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKMBAHLAOMG__CCTOR_OFFSET))();
	}

	::System::Boolean FCIGOIOIIOD(::UnityEngine::Vector3& FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FKMBAHLAOMG_FCIGOIOIIOD_OFFSET))(this, FAMHCMKDHNF);
	}

	::NPMDJLIFFLE* PLODLGCPPMI()
	{
		return ((::NPMDJLIFFLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBAHLAOMG_PLODLGCPPMI_OFFSET))(this);
	}
};
