#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA_ADJUSTBOUNDARIESFORROTATION_OFFSET UNITYSDK_OFFSET(0xD348010)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA_CALCULATESCANRECT_OFFSET UNITYSDK_OFFSET(0xD347D60)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA_HITTAG_OFFSET UNITYSDK_OFFSET(0xD347540)
#define MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA__CTOR_OFFSET UNITYSDK_OFFSET(0xD348130)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TagWhitelistReplacer_ReplaceArea_TypeDefinitionIndex = 18152;

	class TagWhitelistReplacer_ReplaceArea : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* replaceableTags; // 0x10
		::System::Boolean UseSeparateBoundaries; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 UnifiedExtendDistance; // 0x1C
		::System::UInt32 LeftExtendDistance; // 0x20
		::System::UInt32 RightExtendDistance; // 0x24
		::System::UInt32 TopExtendDistance; // 0x28
		::System::UInt32 BottomExtendDistance; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA__CTOR_OFFSET))(this);
		}

		::System::Boolean HitTag(::System::UInt32 FC2F8B816E9D0A75)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA_HITTAG_OFFSET))(this, FC2F8B816E9D0A75);
		}

		::CellRect CalculateScanRect(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int EA85C4DBC9EEC432, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::CellRect(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA_CALCULATESCANRECT_OFFSET))(this, FFBD0A9F04687CA3, EA85C4DBC9EEC432, AB7C21B25274C244);
		}

		::System::Void AdjustBoundariesForRotation(::System::Int32& AABBCBE218630768, ::System::Int32& E5C20645549DD3EF, ::System::Int32& A9456DC439689781, ::System::Int32& FC086B053399CF34, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGWHITELISTREPLACER_REPLACEAREA_ADJUSTBOUNDARIESFORROTATION_OFFSET))(this, AABBCBE218630768, E5C20645549DD3EF, A9456DC439689781, FC086B053399CF34, AB7C21B25274C244);
		}
	};
}
