#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IngredientInfo;

#define MIHOYO_HYG_INGREDIENTINFOEXTENSIONS_CHECKINGREDIENTBYCFGID_OFFSET UNITYSDK_OFFSET(0xBCD4680)
#define MIHOYO_HYG_INGREDIENTINFOEXTENSIONS_GETRANKTAG_OFFSET UNITYSDK_OFFSET(0xBCD4490)
#define MIHOYO_HYG_INGREDIENTINFOEXTENSIONS_HASAVAILABLEINGREDIENT_OFFSET UNITYSDK_OFFSET(0xBCD47A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IngredientInfoExtensions_TypeDefinitionIndex = 10512;

	class IngredientInfoExtensions : public ::System::Object
	{
	public:
		static ::System::UInt32 GetRankTag(::IngredientInfo* B3024CD6CFE45067)
		{
			return ((::System::UInt32(*)(::IngredientInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INGREDIENTINFOEXTENSIONS_GETRANKTAG_OFFSET))(B3024CD6CFE45067);
		}

		static ::System::Boolean CheckIngredientByCfgId(::IngredientInfo* B3024CD6CFE45067, ::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::IngredientInfo*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INGREDIENTINFOEXTENSIONS_CHECKINGREDIENTBYCFGID_OFFSET))(B3024CD6CFE45067, F6551991E808B202);
		}

		static ::System::Boolean HasAvailableIngredient(::IngredientInfo* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::IngredientInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INGREDIENTINFOEXTENSIONS_HASAVAILABLEINGREDIENT_OFFSET))(B3024CD6CFE45067);
		}
	};
}
