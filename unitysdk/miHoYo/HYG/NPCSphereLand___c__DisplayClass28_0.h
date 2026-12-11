#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS28_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFA950)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS28_0__PLAYDIARYPANELFINALATL_B__0_OFFSET UNITYSDK_OFFSET(0xCBFA960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass28_0_TypeDefinitionIndex = 15666;

	class NPCSphereLand___c__DisplayClass28_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x10
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* onEnd; // 0x18
		::System::UInt64 readGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS28_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayDiaryPanelFinalATL_b__0(::miHoYo::HYG::ATL::ATLEndInfo A8CC1AC92D4E0359)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS28_0__PLAYDIARYPANELFINALATL_B__0_OFFSET))(this, A8CC1AC92D4E0359);
		}
	};
}
