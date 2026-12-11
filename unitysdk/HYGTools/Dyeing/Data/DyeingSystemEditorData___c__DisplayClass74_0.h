#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }

#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS74_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA4119E0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS74_0__SEARCHCOLORBLOCKS_B__0_OFFSET UNITYSDK_OFFSET(0xA41AC90)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingSystemEditorData___c__DisplayClass74_0_TypeDefinitionIndex = 24844;

	class DyeingSystemEditorData___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::System::String* searchText; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS74_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _SearchColorBlocks_b__0(::miHoYo::HYG::Dyeing::ColorBlockData* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__DISPLAYCLASS74_0__SEARCHCOLORBLOCKS_B__0_OFFSET))(this, E127E220E7FA5ED0);
		}
	};
}
