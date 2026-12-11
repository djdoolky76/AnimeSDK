#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngIconPrefabSelector; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngIconPrefabSelector_MenuButtonEntry; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_B138EAE820EEBE6F_B085A07C1E113D4D_OFFSET UNITYSDK_OFFSET(0xA9F3EF0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_B138EAE820EEBE6F__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F3C50)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngIconPrefabSelector_B138EAE820EEBE6F_TypeDefinitionIndex = 525;

	class PrefabToPngIconPrefabSelector_B138EAE820EEBE6F : public ::System::Object
	{
	public:
		::miHoYo::HYG::PrefabToPNGTool::PrefabToPngIconPrefabSelector* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::PrefabToPNGTool::PrefabToPngIconPrefabSelector_MenuButtonEntry* A353772D872AD016; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_B138EAE820EEBE6F__CTOR_OFFSET))(this);
		}

		::System::Void B085A07C1E113D4D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_B138EAE820EEBE6F_B085A07C1E113D4D_OFFSET))(this);
		}
	};
}
