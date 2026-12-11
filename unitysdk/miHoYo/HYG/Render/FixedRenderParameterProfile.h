#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Render { class BaseFixedRenderParameter; }

#define MIHOYO_HYG_RENDER_FIXEDRENDERPARAMETERPROFILE_APPLY_OFFSET UNITYSDK_OFFSET(0xCEDCF10)
#define MIHOYO_HYG_RENDER_FIXEDRENDERPARAMETERPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDD0A0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int FixedRenderParameterProfile_TypeDefinitionIndex = 16697;

	class FixedRenderParameterProfile : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::BaseFixedRenderParameter*>* Parameters; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_FIXEDRENDERPARAMETERPROFILE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_FIXEDRENDERPARAMETERPROFILE_APPLY_OFFSET))(this);
		}
	};
}
