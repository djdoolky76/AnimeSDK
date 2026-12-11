#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS22_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFA810)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS22_0__WAITSITTINGATLTHENPLAYDIARYREAD_B__0_OFFSET UNITYSDK_OFFSET(0xCBFA820)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS22_0__WAITSITTINGATLTHENPLAYDIARYREAD_B__1_OFFSET UNITYSDK_OFFSET(0xCBFA880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass22_0_TypeDefinitionIndex = 15664;

	class NPCSphereLand___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x10
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* onEnd; // 0x18
		::System::UInt32 pageId; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag tabATL; // 0x24
		::System::UInt64 sitAtlGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS22_0__CTOR_OFFSET))(this);
		}

		::System::Void _WaitSittingATLThenPlayDiaryRead_b__0(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ATL::ATLBlockInfo AA1A52833DDA2C4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS22_0__WAITSITTINGATLTHENPLAYDIARYREAD_B__0_OFFSET))(this, FACD45542242DFC4, AA1A52833DDA2C4F);
		}

		::System::Void _WaitSittingATLThenPlayDiaryRead_b__1(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS22_0__WAITSITTINGATLTHENPLAYDIARYREAD_B__1_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
