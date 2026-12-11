#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL_PLAYPHRASEPOINTBYCONFIG_OFFSET UNITYSDK_OFFSET(0xD035960)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL_PLAYPHRASEPOINTBYVOICEID_OFFSET UNITYSDK_OFFSET(0xD0357D0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xD0358A0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD0357C0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesSfxUtil_TypeDefinitionIndex = 1791;

	class CsGameplayUtilitiesSfxUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void PlayPhrasePointByVoiceId(::System::UInt32 FE052F751CB789CF, ::System::UInt32 B788E12567C9D8B4, ::UnityEngine::GameObject* A5C369F89A25EAC0, ::System::Boolean A17C73F6EFACBC0F)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL_PLAYPHRASEPOINTBYVOICEID_OFFSET))(FE052F751CB789CF, B788E12567C9D8B4, A5C369F89A25EAC0, A17C73F6EFACBC0F);
		}

		static ::System::Void PostEvent(::System::UInt32 B57E986FA72EB91A, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL_POSTEVENT_OFFSET))(B57E986FA72EB91A, EE32B1CCBFAD5A5B);
		}

		static ::System::Void PlayPhrasePointByConfig(::System::UInt32 ACEE1142FD700270, ::System::Int32 B02D9A54DB0AAF1A, ::System::UInt32 B788E12567C9D8B4, ::UnityEngine::GameObject* A5C369F89A25EAC0, ::System::Boolean A17C73F6EFACBC0F, ::System::Boolean BF5863513C0F72C0)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESSFXUTIL_PLAYPHRASEPOINTBYCONFIG_OFFSET))(ACEE1142FD700270, B02D9A54DB0AAF1A, B788E12567C9D8B4, A5C369F89A25EAC0, A17C73F6EFACBC0F, BF5863513C0F72C0);
		}
	};
}
