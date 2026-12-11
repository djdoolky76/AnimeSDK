#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBA2290)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBA20E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_INTERNALQUERY_OFFSET UNITYSDK_OFFSET(0xCBA1920)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCBA1BB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA21F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBA22A0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryTileGridTypeCondition_TypeDefinitionIndex = 15516;

	class TutorialQueryTileGridTypeCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* types; // 0x20
		::miHoYo::HYG::Tile::TVector2Int _oldGridPos; // 0x28
		::System::Boolean _cache_result; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 range; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean InternalQuery(::miHoYo::HYG::Tile::TVector2Int A6FA9A63BDAA871B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_INTERNALQUERY_OFFSET))(this, A6FA9A63BDAA871B);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTILEGRIDTYPECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
