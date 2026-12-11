#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Render { class GradientDetail; }

#define MIHOYO_HYG_RENDER_GRADIENTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x88BB930)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int GradientGroup_TypeDefinitionIndex = 19561;

	class GradientGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::GradientDetail*>* gradients; // 0x10
		::System::String* Desc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTGROUP__CTOR_OFFSET))(this);
		}
	};
}
