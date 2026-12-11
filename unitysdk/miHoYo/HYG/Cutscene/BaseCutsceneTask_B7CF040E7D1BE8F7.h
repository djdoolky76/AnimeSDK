#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Cutscene { class BaseCutsceneTask; }
namespace miHoYo::HYG::Cutscene { class ICutsceneNpcContentHandler; }

#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_B7CF040E7D1BE8F7_B475FE2EB9F32402_OFFSET UNITYSDK_OFFSET(0xCF6A100)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_B7CF040E7D1BE8F7__CTOR_OFFSET UNITYSDK_OFFSET(0xCF63150)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BaseCutsceneTask_B7CF040E7D1BE8F7_TypeDefinitionIndex = 16933;

	class BaseCutsceneTask_B7CF040E7D1BE8F7 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* ED61F41F288D7FB8; // 0x10
		::miHoYo::HYG::Cutscene::BaseCutsceneTask* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler* BFFD7546335999BD; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_B7CF040E7D1BE8F7__CTOR_OFFSET))(this);
		}

		::System::Void B475FE2EB9F32402(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_B7CF040E7D1BE8F7_B475FE2EB9F32402_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}
