#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/UI/UIStyleConfigSourceMode.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Load { class AssetLoadProxy; }
namespace miHoYo::HYG::UI { class UIStyleBinding; }

#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_APPLY_1_OFFSET UNITYSDK_OFFSET(0xA290B10)
#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_APPLY_OFFSET UNITYSDK_OFFSET(0xA290A10)
#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_CLEARTARGETS_OFFSET UNITYSDK_OFFSET(0xA2915A0)
#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_CLEARTARGET_OFFSET UNITYSDK_OFFSET(0xA290850)
#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_TRYGETBINDING_OFFSET UNITYSDK_OFFSET(0xA291430)
#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_VALIDATEBINDINGS_OFFSET UNITYSDK_OFFSET(0xA290C00)
#define MIHOYO_HYG_UI_UISTYLEBINDINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA290940)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStyleBindingGroup_TypeDefinitionIndex = 24386;

	class UIStyleBindingGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::UIStyleConfigSourceMode configSourceMode; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* configName; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStyleBinding*>* bindings; // 0x30
		::System::UInt32 previewConfigId; // 0x38
		::System::Byte _padding1[0x4];
		::System::String* previewConfigDesc; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP__CTOR_OFFSET))(this);
		}

		::System::Void ClearTarget(::System::String* BB816F0D484744A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_CLEARTARGET_OFFSET))(this, BB816F0D484744A9);
		}

		::System::Void Apply(::System::Object* A9FF222B598023D1, ::miHoYo::HYG::Load::AssetLoadProxy* E534245A13A44890)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::miHoYo::HYG::Load::AssetLoadProxy*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_APPLY_OFFSET))(this, A9FF222B598023D1, E534245A13A44890);
		}

		::System::Void Apply_1(::System::Object* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_APPLY_1_OFFSET))(this, A9FF222B598023D1);
		}

		::System::String* ValidateBindings()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_VALIDATEBINDINGS_OFFSET))(this);
		}

		::System::Boolean TryGetBinding(::System::String* BB816F0D484744A9, ::miHoYo::HYG::UI::UIStyleBinding*& F50ADAA8F2C8B162)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::UI::UIStyleBinding*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_TRYGETBINDING_OFFSET))(this, BB816F0D484744A9, F50ADAA8F2C8B162);
		}

		::System::Void ClearTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDINGGROUP_CLEARTARGETS_OFFSET))(this);
		}
	};
}
