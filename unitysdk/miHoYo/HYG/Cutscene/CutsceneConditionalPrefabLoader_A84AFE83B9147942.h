#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class CutsceneConditionalPrefabLoader; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_A84AFE83B9147942_EDDF3C6F4636D654_OFFSET UNITYSDK_OFFSET(0xB2834F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_A84AFE83B9147942__CTOR_OFFSET UNITYSDK_OFFSET(0xB283320)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneConditionalPrefabLoader_A84AFE83B9147942_TypeDefinitionIndex = 6862;

	class CutsceneConditionalPrefabLoader_A84AFE83B9147942 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::CutsceneConditionalPrefabLoader* BC616BB28EA26010; // 0x10
		::System::Func_1<::System::Boolean>* E07B7DB5375D724D; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_A84AFE83B9147942__CTOR_OFFSET))(this);
		}

		::System::Void EDDF3C6F4636D654(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_A84AFE83B9147942_EDDF3C6F4636D654_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}
