#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS29_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFA9F0)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS29_0__ENTERTABACTIONATL_B__0_OFFSET UNITYSDK_OFFSET(0xCBFAA00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass29_0_TypeDefinitionIndex = 15667;

	class NPCSphereLand___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x10
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* onEnd; // 0x18
		::System::UInt64 tabGuid; // 0x20
		::System::UInt32 pageId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS29_0__CTOR_OFFSET))(this);
		}

		::System::Void _EnterTabActionATL_b__0(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS29_0__ENTERTABACTIONATL_B__0_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
