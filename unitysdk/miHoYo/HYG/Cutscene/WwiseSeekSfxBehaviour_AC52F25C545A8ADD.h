#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Cutscene { class WwiseSeekSfxBehaviour; }

#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_AC52F25C545A8ADD_B162857C64E98124_OFFSET UNITYSDK_OFFSET(0xAF129D0)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_AC52F25C545A8ADD__CTOR_OFFSET UNITYSDK_OFFSET(0xAF11D20)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseSeekSfxBehaviour_AC52F25C545A8ADD_TypeDefinitionIndex = 704;

	class WwiseSeekSfxBehaviour_AC52F25C545A8ADD : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::WwiseSeekSfxBehaviour* BC616BB28EA26010; // 0x10
		::System::Int32 E37328B6C29A26B7; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_AC52F25C545A8ADD__CTOR_OFFSET))(this);
		}

		::System::Void B162857C64E98124(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_AC52F25C545A8ADD_B162857C64E98124_OFFSET))(this, F01894C7D94557FD);
		}
	};
}
