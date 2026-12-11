#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/InputFramework/BindingEntry.h"
#include "unitysdk/miHoYo/HYG/InputFramework/InputDeviceKind.h"
#include "unitysdk/miHoYo/HYG/InputFramework/DeviceBinding.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUTFRAMEWORK_BINDINGCONFIG_A0BD14720B315C49_OFFSET UNITYSDK_OFFSET(0xC2904C0)
#define MIHOYO_HYG_INPUTFRAMEWORK_BINDINGCONFIG_EAF605FCF9E26C19_OFFSET UNITYSDK_OFFSET(0xC290B60)
#define MIHOYO_HYG_INPUTFRAMEWORK_BINDINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC290AB0)

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int BindingConfig_TypeDefinitionIndex = 12135;

	class BindingConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::Int32 F7D159DE84138FC9 = 0x0; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::InputFramework::BindingEntry>* entries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUTFRAMEWORK_BINDINGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding>*>* A0BD14720B315C49()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUTFRAMEWORK_BINDINGCONFIG_A0BD14720B315C49_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::InputFramework::BindingEntry>* EAF605FCF9E26C19()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::InputFramework::BindingEntry>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUTFRAMEWORK_BINDINGCONFIG_EAF605FCF9E26C19_OFFSET))(this);
		}
	};
}
