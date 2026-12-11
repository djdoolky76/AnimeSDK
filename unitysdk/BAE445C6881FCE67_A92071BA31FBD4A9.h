#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntitySfxData; }

#define BAE445C6881FCE67_A92071BA31FBD4A9_E00D3A4D65677983_OFFSET UNITYSDK_OFFSET(0xD0CFE50)
#define BAE445C6881FCE67_A92071BA31FBD4A9_E3F4265E21F1DBB0_OFFSET UNITYSDK_OFFSET(0xD0CFA10)
#define BAE445C6881FCE67_A92071BA31FBD4A9_FB12944CB6067296_OFFSET UNITYSDK_OFFSET(0xD0CFEC0)
#define BAE445C6881FCE67_A92071BA31FBD4A9__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CFA00)

inline static constexpr unsigned int BAE445C6881FCE67_A92071BA31FBD4A9_TypeDefinitionIndex = 17228;

class BAE445C6881FCE67_A92071BA31FBD4A9 : public ::System::Object
{
public:
	::UnityEngine::GameObject* BE688BEEBC74A929; // 0x10
	::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData* BD898A92722B1C1E; // 0x18
	::miHoYo::HYG::Audio::AudioManager* F95DA8866036AD7F; // 0x20
	::System::Int32 ECBB38FD90D66ED5; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 FACD45542242DFC4; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_A92071BA31FBD4A9__CTOR_OFFSET))(this);
	}

	::System::Void E3F4265E21F1DBB0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_A92071BA31FBD4A9_E3F4265E21F1DBB0_OFFSET))(this);
	}

	::System::Void E00D3A4D65677983(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_A92071BA31FBD4A9_E00D3A4D65677983_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void FB12944CB6067296()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_A92071BA31FBD4A9_FB12944CB6067296_OFFSET))(this);
	}
};
