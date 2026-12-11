#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_E94400D7AB1C8C0F_AA3CFBC97D0CD91C_OFFSET UNITYSDK_OFFSET(0xB49B010)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB49AFC0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB49B000)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferConsole_E94400D7AB1C8C0F_TypeDefinitionIndex = 7553;

	class TrajectoryBufferConsole_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Tool::TrajectoryBufferConsole_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Tool::TrajectoryBufferConsole_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferConsole_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC510, 2);
		}
		static ::System::Converter_2<::UnityEngine::Transform*, ::System::String*>** StaticGet_A1D1154416D49614()
		{
			return (::System::Converter_2<::UnityEngine::Transform*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferConsole_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC518, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::String* AA3CFBC97D0CD91C(::UnityEngine::Transform* E127E220E7FA5ED0)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERCONSOLE_E94400D7AB1C8C0F_AA3CFBC97D0CD91C_OFFSET))(this, E127E220E7FA5ED0);
		}
	};
}
