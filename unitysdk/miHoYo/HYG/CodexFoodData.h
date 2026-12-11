#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexItemDataBase.h"

namespace Proto { class CodexData; }
namespace Proto { class CodexFoodByCookData; }

#define MIHOYO_HYG_CODEXFOODDATA_GET_DEFAULTRECIPEID_OFFSET UNITYSDK_OFFSET(0x9E53340)
#define MIHOYO_HYG_CODEXFOODDATA_GET_FOODBYCOOKDETAIL_OFFSET UNITYSDK_OFFSET(0x9E53280)
#define MIHOYO_HYG_CODEXFOODDATA_GET_HASNONCOOKINGOBTAINED_OFFSET UNITYSDK_OFFSET(0x9E53230)
#define MIHOYO_HYG_CODEXFOODDATA_GET_ISCOOKED_OFFSET UNITYSDK_OFFSET(0x9E532C0)
#define MIHOYO_HYG_CODEXFOODDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x9E53380)
#define MIHOYO_HYG_CODEXFOODDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x9E53330)
#define MIHOYO_HYG_CODEXFOODDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x9E53220)
#define MIHOYO_HYG_CODEXFOODDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9E53310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexFoodData_TypeDefinitionIndex = 23172;

	class CodexFoodData : public ::miHoYo::HYG::CodexItemDataBase
	{
	public:
		::System::UInt32 _subType; // 0x50

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get_HasNonCookingObtained()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_HASNONCOOKINGOBTAINED_OFFSET))(this);
		}

		::System::Boolean get_IsCooked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_ISCOOKED_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::Proto::CodexFoodByCookData* get_FoodByCookDetail()
		{
			return ((::Proto::CodexFoodByCookData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_FOODBYCOOKDETAIL_OFFSET))(this);
		}

		::System::UInt32 get_DefaultRecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_DEFAULTRECIPEID_OFFSET))(this);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXFOODDATA_GET_ISUNLOCKED_OFFSET))(this);
		}
	};
}
