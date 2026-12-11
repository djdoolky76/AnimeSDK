#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class DubbingAsset; }
namespace miHoYo::HYG::Cutscene { class WwiseSFXBehaviour; }

#define MIHOYO_HYG_CUTSCENE_WWISESFXBEHAVIOUR_B1B5D1E543A09D78_B162857C64E98124_OFFSET UNITYSDK_OFFSET(0x9C9C400)
#define MIHOYO_HYG_CUTSCENE_WWISESFXBEHAVIOUR_B1B5D1E543A09D78__CTOR_OFFSET UNITYSDK_OFFSET(0x9C9C300)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseSFXBehaviour_B1B5D1E543A09D78_TypeDefinitionIndex = 22711;

	class WwiseSFXBehaviour_B1B5D1E543A09D78 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::WwiseSFXBehaviour* BC616BB28EA26010; // 0x10
		::System::Int32 E37328B6C29A26B7; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESFXBEHAVIOUR_B1B5D1E543A09D78__CTOR_OFFSET))(this);
		}

		::System::Void B162857C64E98124(::miHoYo::HYG::Audio::DubbingAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::DubbingAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESFXBEHAVIOUR_B1B5D1E543A09D78_B162857C64E98124_OFFSET))(this, F01894C7D94557FD);
		}
	};
}
