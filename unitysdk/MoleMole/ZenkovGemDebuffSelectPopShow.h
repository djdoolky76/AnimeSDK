#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class KGAEGGJLLHK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_GET_ISBLOCKCENTER_OFFSET UNITYSDK_OFFSET(0x193AAF30)
#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x193AAF20)
#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x193AAFA0)
#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_ONSELECTINDEX_OFFSET UNITYSDK_OFFSET(0x193AB1E0)
#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x193AAF40)
#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x193AAED0)
#define MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW___BASE_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x193AB490)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovGemDebuffSelectPopShow_TypeDefinitionIndex = 40320;

	class ZenkovGemDebuffSelectPopShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::GNLPHIKEIML_1<::KGAEGGJLLHK*>* _itemList; // 0x28
		::System::Action* OnCancel; // 0x30
		::System::Action_1<::System::Int32>* OnSelect; // 0x38
		::System::UInt32 rid; // 0x40
		::System::Boolean _isSelected; // 0x44

		::System::Void _ctor(::GNLPHIKEIML_1<::KGAEGGJLLHK*>* itemList, ::System::Boolean isSelected, ::System::UInt32 rid)
		{
			return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::KGAEGGJLLHK*>*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW__CTOR_OFFSET))(this, itemList, isSelected, rid);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Boolean get_IsBlockCenter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_GET_ISBLOCKCENTER_OFFSET))(this);
		}

		::System::Void SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_SETMESSAGECONFIG_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void OnSelectIndex(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW_ONSELECTINDEX_OFFSET))(this, index);
		}

		::System::Void __base_SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVGEMDEBUFFSELECTPOPSHOW___BASE_SETMESSAGECONFIG_OFFSET))(this);
		}
	};
}
