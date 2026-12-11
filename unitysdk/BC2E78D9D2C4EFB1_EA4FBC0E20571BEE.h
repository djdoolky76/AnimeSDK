#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntitySfxData; }

#define BC2E78D9D2C4EFB1_EA4FBC0E20571BEE_BAA680BE8F89B212_OFFSET UNITYSDK_OFFSET(0x9ABF0B0)
#define BC2E78D9D2C4EFB1_EA4FBC0E20571BEE__CTOR_OFFSET UNITYSDK_OFFSET(0x9ABB0F0)

inline static constexpr unsigned int BC2E78D9D2C4EFB1_EA4FBC0E20571BEE_TypeDefinitionIndex = 2287;

class BC2E78D9D2C4EFB1_EA4FBC0E20571BEE : public ::System::Object
{
public:
	::UnityEngine::GameObject* E6305A864FEE47A4; // 0x10
	::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData* F72CAB73E0D5FECB; // 0x18
	::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C; // 0x20
	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7; // 0x28
	::System::Boolean AABE42F5CB9A0DAD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EA4FBC0E20571BEE__CTOR_OFFSET))(this);
	}

	::System::Void BAA680BE8F89B212()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EA4FBC0E20571BEE_BAA680BE8F89B212_OFFSET))(this);
	}
};
