#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }

#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA41AAB0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__UPDATECOLORBLOCKFILTERINDICES_B__0_OFFSET UNITYSDK_OFFSET(0xA41AB80)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__UPDATECOLORBLOCKFILTERINDICES_B__1_OFFSET UNITYSDK_OFFSET(0xA41ABA0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__UPDATECOLORBLOCKFILTERINDICES_B__2_OFFSET UNITYSDK_OFFSET(0xA41ABC0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingSystemEditorData___c__DisplayClass66_0_TypeDefinitionIndex = 24842;

	class DyeingSystemEditorData___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Predicate_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* __9__2; // 0x10
		::System::UInt32 blockId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateColorBlockFilterIndices_b__0(::miHoYo::HYG::Dyeing::ColorBlockData* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__UPDATECOLORBLOCKFILTERINDICES_B__0_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Boolean _UpdateColorBlockFilterIndices_b__1(::miHoYo::HYG::Dyeing::ColorBlockData* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__UPDATECOLORBLOCKFILTERINDICES_B__1_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Boolean _UpdateColorBlockFilterIndices_b__2(::miHoYo::HYG::Dyeing::ColorBlockData* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS66_0__UPDATECOLORBLOCKFILTERINDICES_B__2_OFFSET))(this, E127E220E7FA5ED0);
		}
	};
}
