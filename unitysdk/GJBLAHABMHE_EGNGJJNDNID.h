#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class GJBLAHABMHE;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define GJBLAHABMHE_EGNGJJNDNID_BNJFNEKLCDB_OFFSET UNITYSDK_OFFSET(0x151F68F0)
#define GJBLAHABMHE_EGNGJJNDNID__CTOR_OFFSET UNITYSDK_OFFSET(0x151F68E0)

inline static constexpr unsigned int GJBLAHABMHE_EGNGJJNDNID_TypeDefinitionIndex = 79661;

class GJBLAHABMHE_EGNGJJNDNID : public ::System::Object
{
public:
	::GJBLAHABMHE* FNBOEMNMCMG; // 0x10
	::System::Action_1<::UnityEngine::GameObject*>* HCKFMCCMKOP; // 0x18
	::System::Boolean GDOOGAPIAOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBLAHABMHE_EGNGJJNDNID__CTOR_OFFSET))(this);
	}

	::System::Void BNJFNEKLCDB(::UnityEngine::GameObject* JJMFEMADOOL, ::Foundation::AssetPath DKOOLHGGPNP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + GJBLAHABMHE_EGNGJJNDNID_BNJFNEKLCDB_OFFSET))(this, JJMFEMADOOL, DKOOLHGGPNP);
	}
};
