#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Render/BaseFixedRenderParameter.h"

namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_RENDER_CRTEXTUREPARAMETER_APPLY_OFFSET UNITYSDK_OFFSET(0x87126A0)
#define MIHOYO_HYG_RENDER_CRTEXTUREPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x8712760)
#define MIHOYO_HYG_RENDER_CRTEXTUREPARAMETER___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x8712690)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int CRTextureParameter_TypeDefinitionIndex = 19112;

	class CRTextureParameter : public ::miHoYo::HYG::Render::BaseFixedRenderParameter
	{
	public:
		::UnityEngine::Texture* Value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRTEXTUREPARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRTEXTUREPARAMETER___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CRTEXTUREPARAMETER_APPLY_OFFSET))(this);
		}
	};
}
