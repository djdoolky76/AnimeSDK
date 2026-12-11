#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcMiniGameCardData; }
namespace miHoYo::HYG { class NpcMiniGameDeckCardSetting; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS_BUILDCARDS_OFFSET UNITYSDK_OFFSET(0xCAB9A10)
#define MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAB9AD0)
#define MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS_INVOKE_OFFSET UNITYSDK_OFFSET(0xCAB9720)
#define MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS__CTOR_OFFSET UNITYSDK_OFFSET(0xCAB95F0)
#define MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAB95E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int AddNpcMiniGameDeckCards_TypeDefinitionIndex = 1636;

	class AddNpcMiniGameDeckCards : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* title; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameDeckCardSetting*>* cards; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>* BuildCards()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS_BUILDCARDS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDNPCMINIGAMEDECKCARDS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
