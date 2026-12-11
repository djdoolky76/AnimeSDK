#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Dyeing/ColorBlockType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Dyeing { class ColorBlockData; }

#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS73_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA41A270)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS73_0__FILTERCOLORBLOCKS_B__0_OFFSET UNITYSDK_OFFSET(0xA41ABE0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS73_0__FILTERCOLORBLOCKS_B__1_OFFSET UNITYSDK_OFFSET(0xA41AC40)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingSystemEditorData___c__DisplayClass73_0_TypeDefinitionIndex = 24843;

	class DyeingSystemEditorData___c__DisplayClass73_0 : public ::System::Object
	{
	public:
		::System::Nullable_1<::miHoYo::HYG::Dyeing::ColorBlockType> type; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag tagFilter; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS73_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FilterColorBlocks_b__0(::miHoYo::HYG::Dyeing::ColorBlockData* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS73_0__FILTERCOLORBLOCKS_B__0_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Boolean _FilterColorBlocks_b__1(::miHoYo::HYG::Dyeing::ColorBlockData* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS73_0__FILTERCOLORBLOCKS_B__1_OFFSET))(this, E127E220E7FA5ED0);
		}
	};
}
