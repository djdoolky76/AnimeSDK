#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlacementValidator; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_CHECKPLANE_OFFSET UNITYSDK_OFFSET(0xBC3E070)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_CHECK_OFFSET UNITYSDK_OFFSET(0xBC3E160)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_COLLECTPLACEMENTFAILURESNOALLOC_OFFSET UNITYSDK_OFFSET(0xBC3E2E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_GET_PLANEVALIDATOR_OFFSET UNITYSDK_OFFSET(0xBC3E060)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_SETUP_OFFSET UNITYSDK_OFFSET(0xBC3DEC0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBC3E470)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl_FineSegmentPlaneValidator_TypeDefinitionIndex = 10343;

	class RuntimeEICEntityEditCtrl_FineSegmentPlaneValidator : public ::System::Object
	{
	public:
		::miHoYo::HYG::PlacementValidator* inner; // 0x10
		::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* _planeValidator; // 0x18
		::System::Boolean requiredFineSegment; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void Setup(::miHoYo::HYG::PlacementValidator* FCF34C29A677D7A9, ::System::Boolean AC9B1133BC741A0F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlacementValidator*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_SETUP_OFFSET))(this, FCF34C29A677D7A9, AC9B1133BC741A0F);
		}

		::miHoYo::HYG::PlaneManager_PlaneValidateDelegate* get_planeValidator()
		{
			return ((::miHoYo::HYG::PlaneManager_PlaneValidateDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_GET_PLANEVALIDATOR_OFFSET))(this);
		}

		::System::Boolean CheckPlane(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_CHECKPLANE_OFFSET))(this, BE3E6A970BCB4777);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_CHECK_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}

		::System::Void CollectPlacementFailuresNoAlloc(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED, ::System::Boolean A24EE5200BB558B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_FINESEGMENTPLANEVALIDATOR_COLLECTPLACEMENTFAILURESNOALLOC_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED, A24EE5200BB558B8);
		}
	};
}
