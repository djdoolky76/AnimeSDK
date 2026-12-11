#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG::InputFramework { class BindingConfig; }

#define MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_ENTRY_GET_KEYCUSTOMPROXY_OFFSET UNITYSDK_OFFSET(0x9ADCFA0)
#define MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_ENTRY_SET_KEYCUSTOMPROXY_OFFSET UNITYSDK_OFFSET(0x9ADCFB0)
#define MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADCFC0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int InputBindingRegistry_Entry_TypeDefinitionIndex = 2344;

	class InputBindingRegistry_Entry : public ::System::Object
	{
	public:
		::System::Boolean useCustomKey; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* key; // 0x18
		::miHoYo::AssetPicker_1<::miHoYo::HYG::InputFramework::BindingConfig*>* config; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_ENTRY__CTOR_OFFSET))(this);
		}

		::System::String* get_KeyCustomProxy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_ENTRY_GET_KEYCUSTOMPROXY_OFFSET))(this);
		}

		::System::Void set_KeyCustomProxy(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_ENTRY_SET_KEYCUSTOMPROXY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
