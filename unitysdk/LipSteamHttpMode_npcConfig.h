#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LipSteamHttpMode_B1613EDF0AF8D19D;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class TextAsset; }

#define LIPSTEAMHTTPMODE_NPCCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FFDB0)

inline static constexpr unsigned int LipSteamHttpMode_npcConfig_TypeDefinitionIndex = 12780;

class LipSteamHttpMode_npcConfig : public ::System::Object
{
public:
	::System::String* npcName; // 0x10
	::UnityEngine::GameObject* npcRoot; // 0x18
	::UnityEngine::SkinnedMeshRenderer* npcFace; // 0x20
	::UnityEngine::TextAsset* config; // 0x28
	::LipSteamHttpMode_B1613EDF0AF8D19D* mate; // 0x30
	::System::String* speaker; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* speakers; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_NPCCONFIG__CTOR_OFFSET))(this);
	}
};
