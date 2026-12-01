#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace NapFire::Diagnostics { class PanelTouchScroll; }
namespace NapFire::Diagnostics { class PerformanceHelper; }
namespace NapFire::Diagnostics { class PerformanceSnapshot; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class GUIStyle; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_APPENDVOLUMESETTINGS_OFFSET UNITYSDK_OFFSET(0x1D732340)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_AVAILABLEBYTES_OFFSET UNITYSDK_OFFSET(0x1D731F50)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_BLOCKSPOINTER_OFFSET UNITYSDK_OFFSET(0x1D730C90)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_BUILDTEXT_OFFSET UNITYSDK_OFFSET(0x1D72EC70)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_BYTES_OFFSET UNITYSDK_OFFSET(0x1D731DB0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_CONTAINSSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x1D730530)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_GET_LATEST_OFFSET UNITYSDK_OFFSET(0x1D72E210)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1D72E8A0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_LOCALIZE_OFFSET UNITYSDK_OFFSET(0x1D731FB0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_MS_OFFSET UNITYSDK_OFFSET(0x1D731EC0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D72E670)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D72E480)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_ONGUI_OFFSET UNITYSDK_OFFSET(0x1D730EF0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_REGISTERPANEL_OFFSET UNITYSDK_OFFSET(0x1D72E230)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_RESETPANELS_OFFSET UNITYSDK_OFFSET(0x1D72E3E0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_SET_LATEST_OFFSET UNITYSDK_OFFSET(0x1D72E220)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D72E870)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7338D0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D733770)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceOverlay_TypeDefinitionIndex = 18189;

	class PerformanceOverlay : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::NapFire::Diagnostics::PerformanceOverlay*>** StaticGet_Panels()
		{
			return (::System::Collections::Generic::List_1<::NapFire::Diagnostics::PerformanceOverlay*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceOverlay_TypeDefinitionIndex)->GetStaticField(0x7B30);
		}
		::System::String* SourceGroup; // 0x18
		::System::Boolean Visible; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::KeyCode ToggleKey; // 0x24
		::System::Single RefreshInterval; // 0x28
		::System::Single Width; // 0x2C
		::System::Boolean ForceMobileLayout; // 0x30
		::System::Boolean CaptureWhenHidden; // 0x31
		::System::Boolean ShowDiagnosticsDetails; // 0x32
		::System::Boolean ShowTextureDetails; // 0x33
		::System::Byte _padding1[0x4];
		::UnityEngine::Font* DisplayFont; // 0x38
		::NapFire::Diagnostics::PerformanceSnapshot* _Latest_k__BackingField; // 0x40
		::NapFire::Diagnostics::PerformanceHelper* helper; // 0x48
		::System::Double nextRefresh; // 0x50
		::System::Int32 sessionVersion; // 0x58
		::UnityEngine::Vector2 scroll; // 0x5C
		::System::Byte _padding2[0x4];
		::System::String* summary; // 0x68
		::System::String* diagnosticsDetails; // 0x70
		::System::String* textureDetails; // 0x78
		::UnityEngine::GUIStyle* boxStyle; // 0x80
		::UnityEngine::GUIStyle* textStyle; // 0x88
		::UnityEngine::GUIStyle* titleStyle; // 0x90
		::UnityEngine::GUIStyle* buttonStyle; // 0x98
		::UnityEngine::GUIStyle* toggleStyle; // 0xA0
		::NapFire::Diagnostics::PanelTouchScroll* touchScroll; // 0xA8
		::System::Text::StringBuilder* text; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY__CCTOR_OFFSET))();
		}

		::NapFire::Diagnostics::PerformanceSnapshot* get_Latest()
		{
			return ((::NapFire::Diagnostics::PerformanceSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_GET_LATEST_OFFSET))(this);
		}

		::System::Void set_Latest(::NapFire::Diagnostics::PerformanceSnapshot* value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceSnapshot*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_SET_LATEST_OFFSET))(this, value);
		}

		::System::Void RegisterPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_REGISTERPANEL_OFFSET))(this);
		}

		static ::System::Void ResetPanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_RESETPANELS_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean ContainsScreenPoint(::UnityEngine::Vector2 point)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_CONTAINSSCREENPOINT_OFFSET))(this, point);
		}

		static ::System::Boolean BlocksPointer(::UnityEngine::Vector2 screenPosition)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_BLOCKSPOINTER_OFFSET))(screenPosition);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_ONGUI_OFFSET))(this);
		}

		static ::System::String* Bytes(::System::Int64 bytes)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_BYTES_OFFSET))(bytes);
		}

		static ::System::String* Ms(::System::Double value)
		{
			return ((::System::String*(*)(::System::Double))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_MS_OFFSET))(value);
		}

		static ::System::String* AvailableBytes(::System::Int64 bytes)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_AVAILABLEBYTES_OFFSET))(bytes);
		}

		static ::System::String* Localize(::System::String* value)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_LOCALIZE_OFFSET))(value);
		}

		::System::Void AppendVolumeSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_APPENDVOLUMESETTINGS_OFFSET))(this);
		}

		::System::Void BuildText(::NapFire::Diagnostics::PerformanceSnapshot* snapshot)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceSnapshot*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEOVERLAY_BUILDTEXT_OFFSET))(this, snapshot);
		}
	};
}
