#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ColorStyle; }

#define MIHOYO_HYG_COLORCATEGORY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F58750)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColorCategory_TypeDefinitionIndex = 23492;

	class ColorCategory : public ::System::Object
	{
	public:
		::System::String* categoryName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::ColorStyle*>* colors; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORCATEGORY__CTOR_OFFSET))(this);
		}
	};
}
