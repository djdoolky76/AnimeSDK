#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class ButtonEx; }
namespace miHoYo::HYG::UI { class UIStateTargetGroup; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }
namespace miHoYo::HYG::UI { class UITransitionTargetGroup; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_E2D717D70BAFE1F0_OFFSET UNITYSDK_OFFSET(0x8E7DDA0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8E7F570)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_FDF68411A1366978_OFFSET UNITYSDK_OFFSET(0x8E7E980)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E804C0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B__CTOR_OFFSET UNITYSDK_OFFSET(0x8E80300)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgrSuitSetting_E7638ACBD39A773B_TypeDefinitionIndex = 21614;

	class PrefabToPngMgrSuitSetting_E7638ACBD39A773B : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Func_2<::miHoYo::HYG::UI::UITransitionTargetGroup*, ::miHoYo::HYG::UI::UIStateTargetGroup*>*>** StaticGet_E04B04FB67F63AEC()
		{
			return (::Il2CppArray<::System::Func_2<::miHoYo::HYG::UI::UITransitionTargetGroup*, ::miHoYo::HYG::UI::UIStateTargetGroup*>*>**)Il2CppClass::FromTypeDefinitionIndex(PrefabToPngMgrSuitSetting_E7638ACBD39A773B_TypeDefinitionIndex)->GetStaticField(0x7EE0, 2);
		}
		static ::Il2CppArray<::System::Action_2<::miHoYo::HYG::UI::UITransitionTargetGroup*, ::miHoYo::HYG::UI::UIStateTargetGroup*>*>** StaticGet_FC1D9EC8FB30A4F4()
		{
			return (::Il2CppArray<::System::Action_2<::miHoYo::HYG::UI::UITransitionTargetGroup*, ::miHoYo::HYG::UI::UIStateTargetGroup*>*>**)Il2CppClass::FromTypeDefinitionIndex(PrefabToPngMgrSuitSetting_E7638ACBD39A773B_TypeDefinitionIndex)->GetStaticField(0x7EE8, 2);
		}
		// static const ::System::Single BC698723785E216A; // 0x0
		::miHoYo::HYG::UI::UITransitionGroup* E8D1595972F1E747; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* EB6AD59D2897DFEE; // 0x18
		::System::Nullable_1<::System::Boolean> ED959E87D3438D7A; // 0x20

		::System::Void _ctor(::miHoYo::HYG::UI::UITransitionGroup* ED6FD90CF2D69CD1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::UITransitionGroup*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B__CTOR_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgrSuitSetting_E7638ACBD39A773B* E84542482F940AEF(::miHoYo::HYG::UI::ButtonEx* B8A2CDB54B80A4B6)
		{
			return ((::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgrSuitSetting_E7638ACBD39A773B*(*)(::miHoYo::HYG::UI::ButtonEx*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_E84542482F940AEF_OFFSET))(B8A2CDB54B80A4B6);
		}

		::System::Void E2D717D70BAFE1F0(::System::Boolean BC691CF8F3179009)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_E2D717D70BAFE1F0_OFFSET))(this, BC691CF8F3179009);
		}

		::System::Void FDF68411A1366978()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_FDF68411A1366978_OFFSET))(this);
		}
	};
}
