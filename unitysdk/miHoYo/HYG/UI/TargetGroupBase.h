#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateComponent_Animator; }

#define MIHOYO_HYG_UI_TARGETGROUPBASE_COLLECTANIMATORCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xBE8E480)
#define MIHOYO_HYG_UI_TARGETGROUPBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8E470)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TargetGroupBase_TypeDefinitionIndex = 11000;

	class TargetGroupBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TARGETGROUPBASE__CTOR_OFFSET))(this);
		}

		::System::Void CollectAnimatorComponents(::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>* E0FEA8F96AA3D03B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TARGETGROUPBASE_COLLECTANIMATORCOMPONENTS_OFFSET))(this, E0FEA8F96AA3D03B);
		}
	};
}
