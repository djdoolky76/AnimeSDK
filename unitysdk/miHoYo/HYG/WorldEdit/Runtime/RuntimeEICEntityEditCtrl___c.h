#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/ModeEditPermission.h"
#include "unitysdk/F4C2C9D86933776C.h"

namespace Proto { class EntityData; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }
namespace miHoYo::HYG { class PlaneManager_SphereOverlapValidateDelegate; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBC3E480)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBC3E4A0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLECEILINGEDITMODE_B__211_0_OFFSET UNITYSDK_OFFSET(0xBC3F060)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLECEILINGEDITMODE_B__211_1_OFFSET UNITYSDK_OFFSET(0xBC3F160)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEFLOOREDITMODE_B__220_0_OFFSET UNITYSDK_OFFSET(0xBC3FE90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEFLOOREDITMODE_B__220_1_OFFSET UNITYSDK_OFFSET(0xBC3FF90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLANDFLOOREDITMODE_B__221_0_OFFSET UNITYSDK_OFFSET(0xBC40110)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLANDFLOOREDITMODE_B__221_1_OFFSET UNITYSDK_OFFSET(0xBC40770)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLEDITMODE_B__219_0_OFFSET UNITYSDK_OFFSET(0xBC3F2E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLEDITMODE_B__219_1_OFFSET UNITYSDK_OFFSET(0xBC3F870)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__RESETEDITMODE_B__210_0_OFFSET UNITYSDK_OFFSET(0xBC3E690)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__RESETEDITMODE_B__210_1_OFFSET UNITYSDK_OFFSET(0xBC3EB20)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__SORTBATCHGUIDSBYDEPENDENCY_B__336_0_OFFSET UNITYSDK_OFFSET(0xBC40E80)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__TRYBUILDMULTISELECTEDBLUEPRINTENTITYLIST_B__456_0_OFFSET UNITYSDK_OFFSET(0xBC40E90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C___CTOR_B__77_0_OFFSET UNITYSDK_OFFSET(0xBC3E4B0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C___CTOR_B__77_1_OFFSET UNITYSDK_OFFSET(0xBC3E540)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex = 10344;

	class RuntimeEICEntityEditCtrl___c : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::PlaneManager_PlaneValidateDelegate** StaticGet___9__210_0()
		{
			return (::miHoYo::HYG::PlaneManager_PlaneValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD080, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate** StaticGet___9__210_1()
		{
			return (::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD088, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate** StaticGet___9__211_1()
		{
			return (::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD090, 2);
		}
		static ::miHoYo::HYG::PlaneManager_PlaneValidateDelegate** StaticGet___9__219_0()
		{
			return (::miHoYo::HYG::PlaneManager_PlaneValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD098, 2);
		}
		static ::miHoYo::HYG::PlaneManager_PlaneValidateDelegate** StaticGet___9__211_0()
		{
			return (::miHoYo::HYG::PlaneManager_PlaneValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0A0, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate** StaticGet___9__220_1()
		{
			return (::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0A8, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate** StaticGet___9__221_1()
		{
			return (::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0B0, 2);
		}
		static ::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate** StaticGet___9__219_1()
		{
			return (::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0B8, 2);
		}
		static ::miHoYo::HYG::PlaneManager_PlaneValidateDelegate** StaticGet___9__220_0()
		{
			return (::miHoYo::HYG::PlaneManager_PlaneValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0C0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>** StaticGet___9__77_1()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0C8, 2);
		}
		static ::miHoYo::HYG::PlaneManager_SphereOverlapValidateDelegate** StaticGet___9__77_0()
		{
			return (::miHoYo::HYG::PlaneManager_SphereOverlapValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0D0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0D8, 2);
		}
		static ::System::Func_2<::System::UInt64, ::System::UInt64>** StaticGet___9__336_0()
		{
			return (::System::Func_2<::System::UInt64, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0E0, 2);
		}
		static ::miHoYo::HYG::PlaneManager_PlaneValidateDelegate** StaticGet___9__221_0()
		{
			return (::miHoYo::HYG::PlaneManager_PlaneValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0E8, 2);
		}
		static ::System::Comparison_1<::Proto::EntityData*>** StaticGet___9__456_0()
		{
			return (::System::Comparison_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditCtrl___c_TypeDefinitionIndex)->GetStaticField(0xD0F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__77_0(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::F4C2C9D86933776C EC05283B0823CC6B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::F4C2C9D86933776C))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C___CTOR_B__77_0_OFFSET))(this, BE3E6A970BCB4777, EC05283B0823CC6B);
		}

		::System::Boolean __ctor_b__77_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C___CTOR_B__77_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean _ResetEditMode_b__210_0(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__RESETEDITMODE_B__210_0_OFFSET))(this, BF4336AD773DF930);
		}

		::System::Boolean _ResetEditMode_b__210_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__RESETEDITMODE_B__210_1_OFFSET))(this, AB86B43DFE29D347, B77EF9728476584B);
		}

		::System::Boolean _EnableCeilingEditMode_b__211_0(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLECEILINGEDITMODE_B__211_0_OFFSET))(this, BF4336AD773DF930);
		}

		::System::Boolean _EnableCeilingEditMode_b__211_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLECEILINGEDITMODE_B__211_1_OFFSET))(this, AB86B43DFE29D347, B77EF9728476584B);
		}

		::System::Boolean _EnableWallEditMode_b__219_0(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLEDITMODE_B__219_0_OFFSET))(this, BF4336AD773DF930);
		}

		::System::Boolean _EnableWallEditMode_b__219_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLEDITMODE_B__219_1_OFFSET))(this, AB86B43DFE29D347, B77EF9728476584B);
		}

		::System::Boolean _EnableFloorEditMode_b__220_0(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEFLOOREDITMODE_B__220_0_OFFSET))(this, BF4336AD773DF930);
		}

		::System::Boolean _EnableFloorEditMode_b__220_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEFLOOREDITMODE_B__220_1_OFFSET))(this, AB86B43DFE29D347, B77EF9728476584B);
		}

		::System::Boolean _EnableWallAndFloorEditMode_b__221_0(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLANDFLOOREDITMODE_B__221_0_OFFSET))(this, BF4336AD773DF930);
		}

		::System::Boolean _EnableWallAndFloorEditMode_b__221_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper AB86B43DFE29D347, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__ENABLEWALLANDFLOOREDITMODE_B__221_1_OFFSET))(this, AB86B43DFE29D347, B77EF9728476584B);
		}

		::System::UInt64 _SortBatchGuidsByDependency_b__336_0(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__SORTBATCHGUIDSBYDEPENDENCY_B__336_0_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Int32 _TryBuildMultiSelectedBlueprintEntityList_b__456_0(::Proto::EntityData* AFCA99D64D1661F2, ::Proto::EntityData* F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::EntityData*, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL___C__TRYBUILDMULTISELECTEDBLUEPRINTENTITYLIST_B__456_0_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}
	};
}
