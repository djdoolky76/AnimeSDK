#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MiHoYo::SDK::HoYoUI { class HoYoSlider; }
namespace MiHoYo::SDK::HoYoUI { class HoYoToggle; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Dropdown; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MOLEMOLE_MONOGMLENTICULAR_AIJKCEAFIAB_OFFSET UNITYSDK_OFFSET(0x147F2050)
#define MOLEMOLE_MONOGMLENTICULAR_AWAKE_OFFSET UNITYSDK_OFFSET(0x147EE090)
#define MOLEMOLE_MONOGMLENTICULAR_BAKJCKCPKCI_OFFSET UNITYSDK_OFFSET(0x147F1AD0)
#define MOLEMOLE_MONOGMLENTICULAR_BIKJKKLHFGL_OFFSET UNITYSDK_OFFSET(0x147F2220)
#define MOLEMOLE_MONOGMLENTICULAR_BKBALANBGIM_OFFSET UNITYSDK_OFFSET(0x147F2430)
#define MOLEMOLE_MONOGMLENTICULAR_DNNABMHBFIC_OFFSET UNITYSDK_OFFSET(0x147F1500)
#define MOLEMOLE_MONOGMLENTICULAR_EDNDCLBHIIB_OFFSET UNITYSDK_OFFSET(0x147F1320)
#define MOLEMOLE_MONOGMLENTICULAR_EJNEGHPIDBI_OFFSET UNITYSDK_OFFSET(0x147F18B0)
#define MOLEMOLE_MONOGMLENTICULAR_FFGJPEJPCFN_OFFSET UNITYSDK_OFFSET(0x147F18F0)
#define MOLEMOLE_MONOGMLENTICULAR_GBHAOOHMAFC_OFFSET UNITYSDK_OFFSET(0x147F1E70)
#define MOLEMOLE_MONOGMLENTICULAR_GNCDKHBLIOI_OFFSET UNITYSDK_OFFSET(0x147F2400)
#define MOLEMOLE_MONOGMLENTICULAR_KCGMDEEJEEJ_OFFSET UNITYSDK_OFFSET(0x147F1CA0)
#define MOLEMOLE_MONOGMLENTICULAR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x147EEE00)
#define MOLEMOLE_MONOGMLENTICULAR_OPENGMLENTICULAR_OFFSET UNITYSDK_OFFSET(0x147F0570)
#define MOLEMOLE_MONOGMLENTICULAR_PDENAEHBKDB_OFFSET UNITYSDK_OFFSET(0x147F16E0)
#define MOLEMOLE_MONOGMLENTICULAR_RESETDATA_OFFSET UNITYSDK_OFFSET(0x147EEE50)
#define MOLEMOLE_MONOGMLENTICULAR_UPDATEFINALINPUTVIEW_OFFSET UNITYSDK_OFFSET(0x147F0E80)
#define MOLEMOLE_MONOGMLENTICULAR_UPDATEGYROSCOPEVIEW_OFFSET UNITYSDK_OFFSET(0x147F05C0)
#define MOLEMOLE_MONOGMLENTICULAR_UPDATESTICKVIEW_OFFSET UNITYSDK_OFFSET(0x147F0A30)
#define MOLEMOLE_MONOGMLENTICULAR__CTOR_OFFSET UNITYSDK_OFFSET(0x147F12D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGMLenticular_TypeDefinitionIndex = 39605;

	class MonoGMLenticular : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action** StaticGet_OpenGMLenticularAction()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MonoGMLenticular_TypeDefinitionIndex)->GetStaticField(0x51160);
		}
		::MiHoYo::SDK::HoYoUI::HoYoToggle* PcResetToggle; // 0x18
		::MiHoYo::SDK::HoYoUI::HoYoToggle* IsPcUseDrag; // 0x20
		::MiHoYo::SDK::HoYoUI::HoYoToggle* IsPcUseDampToggle; // 0x28
		::MiHoYo::SDK::HoYoUI::HoYoToggle* IsStickUseDampToggle; // 0x30
		::MiHoYo::SDK::HoYoUI::HoYoToggle* IsGyroscopeUseDampToggle; // 0x38
		::MiHoYo::SDK::HoYoUI::HoYoToggle* UseOldGyroscopeToggle; // 0x40
		::MiHoYo::SDK::HoYoUI::HoYoSlider* PcDragSpeed_X; // 0x48
		::MiHoYo::SDK::HoYoUI::HoYoSlider* PcDragSpeed_Y; // 0x50
		::MiHoYo::SDK::HoYoUI::HoYoSlider* ConsoleGyroscopeRate; // 0x58
		::MiHoYo::SDK::HoYoUI::HoYoSlider* MobileGyroscopeRate; // 0x60
		::MiHoYo::SDK::HoYoUI::HoYoSlider* StickMoveRate; // 0x68
		::MiHoYo::SDK::HoYoUI::HoYoSlider* GyroscopeSpeed; // 0x70
		::MiHoYo::SDK::HoYoUI::HoYoSlider* PCLerpTweenRate; // 0x78
		::MiHoYo::SDK::HoYoUI::HoYoSlider* GyroscopeIgnoreRate; // 0x80
		::UnityEngine::UI::Extension::UIButtonEx* CloseBtn; // 0x88
		::UnityEngine::UI::Extension::UIButtonEx* GyroscopeViewBtn; // 0x90
		::UnityEngine::GameObject* GyroscopeView; // 0x98
		::MiHoYo::SDK::HoYoUI::HoYoSlider* GyroscopeView_X; // 0xA0
		::MiHoYo::SDK::HoYoUI::HoYoSlider* GyroscopeView_Y; // 0xA8
		::MiHoYo::SDK::HoYoUI::HoYoSlider* StickView_X; // 0xB0
		::MiHoYo::SDK::HoYoUI::HoYoSlider* StickView_Y; // 0xB8
		::MiHoYo::SDK::HoYoUI::HoYoSlider* FinalInputView_X; // 0xC0
		::MiHoYo::SDK::HoYoUI::HoYoSlider* FinalInputView_Y; // 0xC8
		::MiHoYo::SDK::HoYoUI::HoYoSlider* DampRate; // 0xD0
		::MiHoYo::SDK::HoYoUI::HoYoSlider* PCDampRate; // 0xD8
		::UnityEngine::UI::Dropdown* GyroType; // 0xE0
		::UnityEngine::UI::Dropdown* StickType; // 0xE8
		::UnityEngine::UI::Dropdown* GyroStickMergeType; // 0xF0
		::UnityEngine::UI::Dropdown* CardClampType; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_ONENABLE_OFFSET))(this);
		}

		::System::Void ResetData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_RESETDATA_OFFSET))(this);
		}

		static ::System::Void OpenGMLenticular()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_OPENGMLENTICULAR_OFFSET))();
		}

		::System::Void UpdateGyroscopeView(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_UPDATEGYROSCOPEVIEW_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
		}

		::System::Void UpdateStickView(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_UPDATESTICKVIEW_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
		}

		::System::Void UpdateFinalInputView(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_UPDATEFINALINPUTVIEW_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
		}

		::System::Void EDNDCLBHIIB(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_EDNDCLBHIIB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void DNNABMHBFIC(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_DNNABMHBFIC_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void PDENAEHBKDB(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_PDENAEHBKDB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void EJNEGHPIDBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_EJNEGHPIDBI_OFFSET))(this);
		}

		::System::Void FFGJPEJPCFN(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_FFGJPEJPCFN_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void BAKJCKCPKCI(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_BAKJCKCPKCI_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void KCGMDEEJEEJ(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_KCGMDEEJEEJ_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void GBHAOOHMAFC(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_GBHAOOHMAFC_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void AIJKCEAFIAB(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_AIJKCEAFIAB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void BIKJKKLHFGL(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_BIKJKKLHFGL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void GNCDKHBLIOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_GNCDKHBLIOI_OFFSET))(this);
		}

		::System::Void BKBALANBGIM(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGMLENTICULAR_BKBALANBGIM_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
