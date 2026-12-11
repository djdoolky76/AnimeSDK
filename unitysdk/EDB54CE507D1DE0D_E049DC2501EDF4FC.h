#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define EDB54CE507D1DE0D_E049DC2501EDF4FC_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0x9ED71A0)
#define EDB54CE507D1DE0D_E049DC2501EDF4FC__CCTOR_OFFSET UNITYSDK_OFFSET(0x9ED7300)
#define EDB54CE507D1DE0D_E049DC2501EDF4FC__CTOR_OFFSET UNITYSDK_OFFSET(0x9ED72F0)

inline static constexpr unsigned int EDB54CE507D1DE0D_E049DC2501EDF4FC_TypeDefinitionIndex = 23299;

class EDB54CE507D1DE0D_E049DC2501EDF4FC : public ::System::Object
{
public:
	static ::EDB54CE507D1DE0D_E049DC2501EDF4FC** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::EDB54CE507D1DE0D_E049DC2501EDF4FC**)Il2CppClass::FromTypeDefinitionIndex(EDB54CE507D1DE0D_E049DC2501EDF4FC_TypeDefinitionIndex)->GetStaticField(0x9520, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_E049DC2501EDF4FC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_E049DC2501EDF4FC__CCTOR_OFFSET))();
	}

	::System::Int32 F7BBB46156606624(::UnityEngine::RaycastHit EFF1A49B2A0B062F, ::UnityEngine::RaycastHit B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_E049DC2501EDF4FC_F7BBB46156606624_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
