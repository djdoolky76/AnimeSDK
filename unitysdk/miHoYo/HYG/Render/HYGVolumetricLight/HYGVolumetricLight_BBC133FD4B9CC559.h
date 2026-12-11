#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Render::HYGVolumetricLight { class HYGVolumetricLight; }

#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_BBC133FD4B9CC559_EF5727C247A0B99A_OFFSET UNITYSDK_OFFSET(0xB0C80A0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_BBC133FD4B9CC559__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C5B80)

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int HYGVolumetricLight_BBC133FD4B9CC559_TypeDefinitionIndex = 6228;

	class HYGVolumetricLight_BBC133FD4B9CC559 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Render::HYGVolumetricLight::HYGVolumetricLight* BC616BB28EA26010; // 0x10
		::System::Single EC293078EFB0947C; // 0x18
		::System::Int32 F809406E0494D746; // 0x1C
		::System::Int32 A5755A8BAF79638C; // 0x20
		::System::Single BF7C473F5D810998; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_BBC133FD4B9CC559__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* EF5727C247A0B99A()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_BBC133FD4B9CC559_EF5727C247A0B99A_OFFSET))(this);
		}
	};
}
