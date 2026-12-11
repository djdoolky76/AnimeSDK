#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/InputFramework/DeviceBinding.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUTFRAMEWORK_BINDINGENTRY_GET_IDCUSTOMPROXY_OFFSET UNITYSDK_OFFSET(0xCEDCF00)
#define MIHOYO_HYG_INPUTFRAMEWORK_BINDINGENTRY_SET_IDCUSTOMPROXY_OFFSET UNITYSDK_OFFSET(0xCEDCEF0)

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int BindingEntry_TypeDefinitionIndex = 16696;

	struct alignas(8) BindingEntry
	{
		::System::Boolean useCustomId; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* editorGroup; // 0x18
		::System::Int32 id; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* name; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::InputFramework::DeviceBinding>* deviceBindings; // 0x30

		::System::Void set_IdCustomProxy(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUTFRAMEWORK_BINDINGENTRY_SET_IDCUSTOMPROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_IdCustomProxy()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUTFRAMEWORK_BINDINGENTRY_GET_IDCUSTOMPROXY_OFFSET))(this);
		}
	};
}
