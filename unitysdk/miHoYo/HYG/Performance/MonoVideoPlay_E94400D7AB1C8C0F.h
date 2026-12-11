#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_E94400D7AB1C8C0F_B723EEB31162B71E_OFFSET UNITYSDK_OFFSET(0xA8A7FA0)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8A7F50)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA8A7F90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MonoVideoPlay_E94400D7AB1C8C0F_TypeDefinitionIndex = 3414;

	class MonoVideoPlay_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Performance::MonoVideoPlay_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Performance::MonoVideoPlay_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(MonoVideoPlay_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAC00, 2);
		}
		static ::System::Action** StaticGet_E7AFC3FD8C7686B2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MonoVideoPlay_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAC08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void B723EEB31162B71E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_E94400D7AB1C8C0F_B723EEB31162B71E_OFFSET))(this);
		}
	};
}
