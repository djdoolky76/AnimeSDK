#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_A3D5362C6A630433_E84498B167897166_OFFSET UNITYSDK_OFFSET(0xAE9AE30)
#define MIHOYO_HYG_SOCIALMODULE_A3D5362C6A630433__CTOR_OFFSET UNITYSDK_OFFSET(0xAE7E380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_A3D5362C6A630433_TypeDefinitionIndex = 5542;

	class SocialModule_A3D5362C6A630433 : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::UInt32 BF05066D507337B1; // 0x18
		::System::Int32 A4C19CAA06F8B520; // 0x1C
		::System::UInt32 ECA37EE6E340211F; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_A3D5362C6A630433__CTOR_OFFSET))(this);
		}

		::System::Void E84498B167897166(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_A3D5362C6A630433_E84498B167897166_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, F2CBFF04A84B2173, BE688BEEBC74A929);
		}
	};
}
