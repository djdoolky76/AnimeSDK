#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x7180BE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewBlueprintCfgEx_TypeDefinitionIndex = 36215;

	class BNewBlueprintCfgEx
	{
	public:
		::System::Collections::Generic::List_1<::Proto::EntityData*>* entityList; // 0x20
		::System::Boolean isEntityListParsed; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFGEX__CTOR_OFFSET))(this);
		}
	};
}
