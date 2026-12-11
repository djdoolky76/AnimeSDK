#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_WORLDEDIT_TGRIDEDITCTRL_SCREENREJECTSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9A81380)
#define MIHOYO_HYG_WORLDEDIT_TGRIDEDITCTRL_SCREENREJECTSCOPE_RENT_OFFSET UNITYSDK_OFFSET(0x9A81200)
#define MIHOYO_HYG_WORLDEDIT_TGRIDEDITCTRL_SCREENREJECTSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A811F0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int TGridEditCtrl_ScreenRejectScope_TypeDefinitionIndex = 2176;

	struct alignas(8) TGridEditCtrl_ScreenRejectScope
	{
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* rejected; // 0x10

		::System::Void _ctor(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* A601BFBD84B26766)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_TGRIDEDITCTRL_SCREENREJECTSCOPE__CTOR_OFFSET))(this, A601BFBD84B26766);
		}

		/*
		static ::miHoYo::HYG::WorldEdit::TGridEditCtrl_ScreenRejectScope Rent()
		{
			return ((::miHoYo::HYG::WorldEdit::TGridEditCtrl_ScreenRejectScope(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_TGRIDEDITCTRL_SCREENREJECTSCOPE_RENT_OFFSET))();
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_TGRIDEDITCTRL_SCREENREJECTSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
