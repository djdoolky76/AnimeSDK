#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CookExtraInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_RECIPECHANGEINFO_HASINDEX_OFFSET UNITYSDK_OFFSET(0xA68D080)
#define MIHOYO_HYG_RECIPECHANGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA68D020)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RecipeChangeInfo_TypeDefinitionIndex = 25565;

	class RecipeChangeInfo : public ::System::Object
	{
	public:
		::System::String* tipsText; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* changeIngredientIndexList; // 0x18
		::Proto::CookExtraInfo* extraInfo; // 0x20
		::System::UInt32 cookwareId; // 0x28
		::System::Boolean isCookwareDiscoveredChange; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPECHANGEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean HasIndex(::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPECHANGEINFO_HASINDEX_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
