#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcMiniGameCardData; }

#define MIHOYO_HYG_NPCMINIGAMEDECKDATA_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xBCDE4E0)
#define MIHOYO_HYG_NPCMINIGAMEDECKDATA_GET_TITLEARGS_OFFSET UNITYSDK_OFFSET(0xBCDE4D0)
#define MIHOYO_HYG_NPCMINIGAMEDECKDATA_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xBCDE4C0)
#define MIHOYO_HYG_NPCMINIGAMEDECKDATA_SETTITLE_OFFSET UNITYSDK_OFFSET(0xBCDE370)
#define MIHOYO_HYG_NPCMINIGAMEDECKDATA_SET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xBCDE4F0)
#define MIHOYO_HYG_NPCMINIGAMEDECKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBCDE500)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameDeckData_TypeDefinitionIndex = 10517;

	class NpcMiniGameDeckData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _TitleArgs_k__BackingField; // 0x10
		::System::String* _TitleText_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>* _Cards_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKDATA__CTOR_OFFSET))(this);
		}

		::System::Void SetTitle(::System::String* A19FC006DDA68046, ::System::Collections::Generic::IList_1<::System::String*>* FE4AF7EAD34A10C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKDATA_SETTITLE_OFFSET))(this, A19FC006DDA68046, FE4AF7EAD34A10C5);
		}

		::System::String* get_TitleText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKDATA_GET_TITLETEXT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_TitleArgs()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKDATA_GET_TITLEARGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>* get_Cards()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKDATA_GET_CARDS_OFFSET))(this);
		}

		::System::Void set_TitleText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKDATA_SET_TITLETEXT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
