#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/ScopedOverlookCameraMode_AMPHOOPBGFD.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/MoleMole/Cameras/ScopedOverlookCameraMode_CEEKHIGKFBE.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCMDDLCFKOC;
namespace MoleMole::Cameras { class OverlookCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { class ICameraDataBlenderBuilder; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x1257F050)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_ADMBAJNMNJI_OFFSET UNITYSDK_OFFSET(0x12583870)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_AFNHCDLDGLB_OFFSET UNITYSDK_OFFSET(0x12582B20)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_AOJBCKOJFFO_OFFSET UNITYSDK_OFFSET(0x125828E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APIEMNLEMFD_OFFSET UNITYSDK_OFFSET(0x12584330)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x12581D80)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_BNHHNJPAHGP_OFFSET UNITYSDK_OFFSET(0x12580860)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_CMNPAGOEIJO_OFFSET UNITYSDK_OFFSET(0x125843E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1257F0D0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_EABBEOJLGOA_OFFSET UNITYSDK_OFFSET(0x1257F690)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_EAFJAILHEMC_OFFSET UNITYSDK_OFFSET(0x12580CB0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_ENJOPCGPPOB_OFFSET UNITYSDK_OFFSET(0x125823E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_FBFLDLJEBIB_OFFSET UNITYSDK_OFFSET(0x12580260)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_FJOFELHIBGC_OFFSET UNITYSDK_OFFSET(0x12583090)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_GBNIGDBFFLG_OFFSET UNITYSDK_OFFSET(0x1257FA50)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x1257EBD0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_HHGDHJAJIFE_OFFSET UNITYSDK_OFFSET(0x125808A0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IBKHBPCOOEB_OFFSET UNITYSDK_OFFSET(0x125846A0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x12583BE0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IJBFEBKNMCF_OFFSET UNITYSDK_OFFSET(0x1257FF30)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x125810C0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_KPICEFFHCLG_OFFSET UNITYSDK_OFFSET(0x12584590)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_LOFNNOKJENI_OFFSET UNITYSDK_OFFSET(0x125819C0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x12584020)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x12584A30)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_OELDFGFKCIN_OFFSET UNITYSDK_OFFSET(0x125803F0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_OPCCNEFPPHB_OFFSET UNITYSDK_OFFSET(0x12583950)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_PIEDDDOPLCE_OFFSET UNITYSDK_OFFSET(0x12582FC0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1257EEA0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverlookCameraMode_TypeDefinitionIndex = 49630;

	class ScopedOverlookCameraMode : public ::System::Object
	{
	public:
		::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* _events; // 0x10
		::System::Boolean _isCameraSetup; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 _frameCount; // 0x1C
		::MoleMole::Cameras::OverlookCameraConfig* _config; // 0x20
		::System::Single _enterYaw; // 0x28
		::System::Byte _padding1[0x4];
		::PipelineCamera::ICameraDataBlenderBuilder* _blenderBuilder; // 0x30
		::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* _subModule; // 0x38
		::FCMDDLCFKOC* _mainTarget; // 0x40
		::System::Collections::Generic::List_1<::FCMDDLCFKOC*>* _additionalTarget; // 0x48
		::System::Predicate_1<::FCMDDLCFKOC*>* _invalidTarget; // 0x50
		::Nap::NapECS::EcsWorld* _entityWorld; // 0x58
		::PipelineCamera::WorldBasicCameraData _result; // 0x60

		::System::Void _ctor(::MoleMole::Cameras::OverlookCameraConfig*& HBJOMBHDEDL, ::FCMDDLCFKOC* CCBMBDJKCHM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverlookCameraConfig*&, ::FCMDDLCFKOC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE__CTOR_OFFSET))(this, HBJOMBHDEDL, CCBMBDJKCHM);
		}

		::MoleMole::Cameras::ScopedOverlookCameraMode_AMPHOOPBGFD get_Target()
		{
			return ((::MoleMole::Cameras::ScopedOverlookCameraMode_AMPHOOPBGFD(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_GET_TARGET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_DISPOSE_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData EABBEOJLGOA()
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_EABBEOJLGOA_OFFSET))(this);
		}

		::UnityEngine::BoundingSphere GBNIGDBFFLG()
		{
			return ((::UnityEngine::BoundingSphere(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_GBNIGDBFFLG_OFFSET))(this);
		}

		::System::Void FBFLDLJEBIB(::FCMDDLCFKOC* LJGNDFNFGLK)
		{
			return ((::System::Void(*)(::PVOID, ::FCMDDLCFKOC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_FBFLDLJEBIB_OFFSET))(this, LJGNDFNFGLK);
		}

		::PipelineCamera::WorldBasicCameraData OELDFGFKCIN(::PipelineCamera::WorldBasicCameraData BFEOHPBECEH, ::UnityEngine::BoundingSphere KDGLIEKCDJB)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::UnityEngine::BoundingSphere))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_OELDFGFKCIN_OFFSET))(this, BFEOHPBECEH, KDGLIEKCDJB);
		}

		::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
		}

		::PipelineCamera::WorldBasicCameraData ENJOPCGPPOB()
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_ENJOPCGPPOB_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData AFNHCDLDGLB()
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_AFNHCDLDGLB_OFFSET))(this);
		}

		::System::Single PIEDDDOPLCE(::System::Single OCFDDNPHFKB, ::System::Single KNLEJKDEJJH, ::System::Single MKGFMOECJJN, ::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE& param_3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_PIEDDDOPLCE_OFFSET))(this, OCFDDNPHFKB, KNLEJKDEJJH, MKGFMOECJJN, param_3);
		}

		::System::Void FJOFELHIBGC(::PipelineCamera::WorldBasicCameraData& KOBJPNJNKAA)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_FJOFELHIBGC_OFFSET))(this, KOBJPNJNKAA);
		}

		::System::Boolean ADMBAJNMNJI(::FCMDDLCFKOC* NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCMDDLCFKOC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_ADMBAJNMNJI_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> HHGDHJAJIFE(::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE& param_0)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_HHGDHJAJIFE_OFFSET))(this, param_0);
		}

		::PipelineCamera::WorldBasicCameraData OPCCNEFPPHB(::PipelineCamera::WorldBasicCameraData BFEOHPBECEH, ::UnityEngine::BoundingSphere KDGLIEKCDJB)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::UnityEngine::BoundingSphere))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_OPCCNEFPPHB_OFFSET))(this, BFEOHPBECEH, KDGLIEKCDJB);
		}

		::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::OverlookCameraConfig*& HBJOMBHDEDL)
		{
			return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::OverlookCameraConfig*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL);
		}

		::PipelineCamera::WorldBasicCameraData LOFNNOKJENI(::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_LOFNNOKJENI_OFFSET))(this, EKMFHPHGGOO);
		}

		::System::Void CMNPAGOEIJO(::FCMDDLCFKOC* LJGNDFNFGLK)
		{
			return ((::System::Void(*)(::PVOID, ::FCMDDLCFKOC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_CMNPAGOEIJO_OFFSET))(this, LJGNDFNFGLK);
		}

		::System::Void KPICEFFHCLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_KPICEFFHCLG_OFFSET))(this);
		}

		::System::Void MDAKDILANJP(::MoleMole::Cameras::OverlookCameraConfig* KGKPEAFMJNE, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverlookCameraConfig*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_MDAKDILANJP_OFFSET))(this, KGKPEAFMJNE, HCELEKDDMFA, AGDJNKMLKAK);
		}

		::PipelineCamera::WorldBasicCameraData AOJBCKOJFFO(::PipelineCamera::WorldBasicCameraData BFEOHPBECEH, ::UnityEngine::BoundingSphere KDGLIEKCDJB)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::UnityEngine::BoundingSphere))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_AOJBCKOJFFO_OFFSET))(this, BFEOHPBECEH, KDGLIEKCDJB);
		}

		::PipelineCamera::WorldBasicCameraData IBKHBPCOOEB(::PipelineCamera::WorldBasicCameraData BFEOHPBECEH, ::UnityEngine::BoundingSphere KDGLIEKCDJB)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::UnityEngine::BoundingSphere))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IBKHBPCOOEB_OFFSET))(this, BFEOHPBECEH, KDGLIEKCDJB);
		}

		::PipelineCamera::WorldBasicCameraData APNOPDLLKKA(::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNOPDLLKKA_OFFSET))(this, EKMFHPHGGOO);
		}

		::System::Single BNHHNJPAHGP(::System::Single JBNNBNJMIEN, ::System::Single PNBPACBHPDN, ::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE& param_2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_BNHHNJPAHGP_OFFSET))(this, JBNNBNJMIEN, PNBPACBHPDN, param_2);
		}

		::UnityEngine::Vector3 IJBFEBKNMCF()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_IJBFEBKNMCF_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::OverlookCameraConfig* HBJOMBHDEDL)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::OverlookCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL);
		}

		::System::Void MHKELNKDHFN(::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG, ::MoleMole::Cameras::OverlookCameraConfig*& HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::OverlookCameraConfig*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_MHKELNKDHFN_OFFSET))(this, MPIKOMDCGHG, HBJOMBHDEDL);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> EAFJAILHEMC(::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE& param_0)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::MoleMole::Cameras::ScopedOverlookCameraMode_CEEKHIGKFBE&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_EAFJAILHEMC_OFFSET))(this, param_0);
		}

		::PipelineCamera::WorldBasicCameraData APIEMNLEMFD()
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APIEMNLEMFD_OFFSET))(this);
		}
	};
}
