#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFAC20)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS37_0__STARTRANDOMATL_B__0_OFFSET UNITYSDK_OFFSET(0xCBFAC30)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS37_0__STARTRANDOMATL_B__1_OFFSET UNITYSDK_OFFSET(0xCBFADD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass37_0_TypeDefinitionIndex = 15669;

	class NPCSphereLand___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* onEnd; // 0x10
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x18
		::System::UInt64 atlGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartRandomATL_b__0(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS37_0__STARTRANDOMATL_B__0_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void _StartRandomATL_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS37_0__STARTRANDOMATL_B__1_OFFSET))(this);
		}
	};
}
