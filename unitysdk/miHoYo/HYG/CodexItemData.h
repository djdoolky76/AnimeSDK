#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexItemDataBase.h"

namespace Proto { class CodexData; }

#define MIHOYO_HYG_CODEXITEMDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x9EDC3E0)
#define MIHOYO_HYG_CODEXITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x9EDC360)
#define MIHOYO_HYG_CODEXITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDC370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexItemData_TypeDefinitionIndex = 23314;

	class CodexItemData : public ::miHoYo::HYG::CodexItemDataBase
	{
	public:
		::System::UInt32 _subType; // 0x50

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATA_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXITEMDATA_GET_SUBTYPE_OFFSET))(this);
		}
	};
}
