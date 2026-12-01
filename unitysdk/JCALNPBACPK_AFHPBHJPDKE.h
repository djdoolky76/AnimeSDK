#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class JCALNPBACPK_AOAIKBPGKGH;
namespace MoleMole::Config { class ConfigDynamicAttachItem; }
namespace UnityEngine { class GameObject; }

#define JCALNPBACPK_AFHPBHJPDKE_JFGNJNGKCHB_OFFSET UNITYSDK_OFFSET(0x14861790)
#define JCALNPBACPK_AFHPBHJPDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x14861780)

inline static constexpr unsigned int JCALNPBACPK_AFHPBHJPDKE_TypeDefinitionIndex = 71344;

class JCALNPBACPK_AFHPBHJPDKE : public ::System::Object
{
public:
	::JCALNPBACPK_AOAIKBPGKGH* JOKIHLJDNPP; // 0x10
	::MoleMole::Config::ConfigDynamicAttachItem* NKJKDJDNAOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK_AFHPBHJPDKE__CTOR_OFFSET))(this);
	}

	::System::Void JFGNJNGKCHB(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JCALNPBACPK_AFHPBHJPDKE_JFGNJNGKCHB_OFFSET))(this, PNMFOKAHPHG, GMMOMGHMCJI);
	}
};
