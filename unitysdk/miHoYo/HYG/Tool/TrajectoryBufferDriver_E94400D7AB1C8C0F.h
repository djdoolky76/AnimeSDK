#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_E94400D7AB1C8C0F_F1CDB8A5D3817E66_OFFSET UNITYSDK_OFFSET(0xA1F4890)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1F4840)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA1F4880)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferDriver_E94400D7AB1C8C0F_TypeDefinitionIndex = 24162;

	class TrajectoryBufferDriver_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::UnityEngine::Transform*>** StaticGet_E25C30A8BFA8A2CD()
		{
			return (::System::Predicate_1<::UnityEngine::Transform*>**)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferDriver_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9FA8, 2);
		}
		static ::miHoYo::HYG::Tool::TrajectoryBufferDriver_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Tool::TrajectoryBufferDriver_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferDriver_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9FB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean F1CDB8A5D3817E66(::UnityEngine::Transform* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_E94400D7AB1C8C0F_F1CDB8A5D3817E66_OFFSET))(this, E127E220E7FA5ED0);
		}
	};
}
