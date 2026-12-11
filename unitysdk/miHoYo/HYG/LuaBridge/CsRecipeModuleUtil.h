#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class RecipeData; }
namespace miHoYo::HYG { class TrackingData; }

#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GETCURLEARNRECIPEID_OFFSET UNITYSDK_OFFSET(0xD4F7960)
#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GETRECIPETAGCOUNT_OFFSET UNITYSDK_OFFSET(0xD4F7500)
#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GETTRACKINFO_OFFSET UNITYSDK_OFFSET(0xD4F7650)
#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GET_RECIPEDATA_OFFSET UNITYSDK_OFFSET(0xD4F7790)
#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD4F7830)
#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_SETCURLEARNRECIPEID_OFFSET UNITYSDK_OFFSET(0xD4F73C0)
#define MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F7820)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsRecipeModuleUtil_TypeDefinitionIndex = 18896;

	class CsRecipeModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void SetCurLearnRecipeId(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_SETCURLEARNRECIPEID_OFFSET))(AA449585BBD9EC6A);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GetRecipeTagCount(::miHoYo::HYG::ExcelData::BRecipeCfg FBB2852E4D2BC53B)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::miHoYo::HYG::ExcelData::BRecipeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GETRECIPETAGCOUNT_OFFSET))(FBB2852E4D2BC53B);
		}

		static ::miHoYo::HYG::TrackingData* GetTrackInfo(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::miHoYo::HYG::TrackingData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GETTRACKINFO_OFFSET))(AA449585BBD9EC6A);
		}

		static ::miHoYo::HYG::RecipeData* get_recipeData()
		{
			return ((::miHoYo::HYG::RecipeData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GET_RECIPEDATA_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::UInt32 GetCurLearnRecipeId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRECIPEMODULEUTIL_GETCURLEARNRECIPEID_OFFSET))();
		}
	};
}
