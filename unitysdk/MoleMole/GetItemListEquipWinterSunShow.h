#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GetItemListShow.h"

class ALNPKAGNPKG;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW_GETITEMCLICKOVERRIDE_OFFSET UNITYSDK_OFFSET(0x12A9D400)
#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x12A9D3E0)
#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x12A9D3F0)
#define MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___BASE_GETITEMCLICKOVERRIDE_OFFSET UNITYSDK_OFFSET(0x12A9D4B0)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListEquipWinterSunShow_TypeDefinitionIndex = 52331;

	class GetItemListEquipWinterSunShow : public ::MoleMole::GetItemListShow
	{
	public:
		// static const ::System::String* EquipPreviewBtnTextKey; // 0x0

		::System::Void _ctor(::ALNPKAGNPKG* context)
		{
			return ((::System::Void(*)(::PVOID, ::ALNPKAGNPKG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Action_1<::System::Int32>* GetItemClickOverride(::MoleMole::UIGeneralTipsPopWindowController* ctrl)
		{
			return ((::System::Action_1<::System::Int32>*(*)(::PVOID, ::MoleMole::UIGeneralTipsPopWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW_GETITEMCLICKOVERRIDE_OFFSET))(this, ctrl);
		}

		::System::Action_1<::System::Int32>* __base_GetItemClickOverride(::MoleMole::UIGeneralTipsPopWindowController* P0)
		{
			return ((::System::Action_1<::System::Int32>*(*)(::PVOID, ::MoleMole::UIGeneralTipsPopWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTEQUIPWINTERSUNSHOW___BASE_GETITEMCLICKOVERRIDE_OFFSET))(this, P0);
		}
	};
}
