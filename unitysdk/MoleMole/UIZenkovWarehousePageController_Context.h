#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFBABAHFHJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PEPGLPEBAKG.h"

class IFBADIPCAKO;
class NLIHOEHICEJ_HAGNFMKMCPA;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B76020)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController_Context_TypeDefinitionIndex = 57577;

	class UIZenkovWarehousePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::NLIHOEHICEJ_HAGNFMKMCPA* SettleTransfer; // 0x28
		::OFIKNGFFHBL* FocusKovIndex; // 0x30
		::System::Action* OnCloseAction; // 0x38
		::OFFOKECEPFF_1<::IFBADIPCAKO*>* SelectQuestData; // 0x40
		::System::String* ForbidItemInfoAccessJumpTipKey; // 0x48
		::GDFBABAHFHJ ShowPageType; // 0x50
		::System::Int32 SearchEntityRid; // 0x54
		::System::Int32 InitWarehouseFilterIndex; // 0x58
		::PEPGLPEBAKG PlayType; // 0x5C
		::System::Boolean IsNightMode; // 0x60
		::System::Byte _padding0[0x3];
		::System::UInt32 SettleDungeonId; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
