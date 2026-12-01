#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoLevelDoorWidthSync_KGHJOMAAGAF.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class MonoOneWayDoorSensor; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshObstacle; }

#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_APPLYPROJECTIONTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14F264F0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F25660)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_BFFOIDDCNDA_OFFSET UNITYSDK_OFFSET(0x14F27F00)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_GJALGILCGJE_OFFSET UNITYSDK_OFFSET(0x14F28AB0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_IAMJHCAGHFF_OFFSET UNITYSDK_OFFSET(0x14F25920)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_JDMCMMEFNHC_1_OFFSET UNITYSDK_OFFSET(0x14F28C00)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_JDMCMMEFNHC_OFFSET UNITYSDK_OFFSET(0x14F26DC0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F27DD0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F261E0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F26190)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_PLNDFDHLGEH_OFFSET UNITYSDK_OFFSET(0x14F28C50)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_PLPBKHEFGCN_OFFSET UNITYSDK_OFFSET(0x14F275E0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_POPEHOFEGLC_OFFSET UNITYSDK_OFFSET(0x14F28BC0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_RUNTIMESYNCSIZE_1_OFFSET UNITYSDK_OFFSET(0x14F27B50)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_RUNTIMESYNCSIZE_OFFSET UNITYSDK_OFFSET(0x14F27920)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_RUNTIMESYNCWIDTH_OFFSET UNITYSDK_OFFSET(0x14F262B0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC_SETONEWAYDOORSENSORACTIVE_OFFSET UNITYSDK_OFFSET(0x14F26230)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F285C0)
#define MOLEMOLE_MONOLEVELDOORWIDTHSYNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F28290)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLevelDoorWidthSync_TypeDefinitionIndex = 86399;

	class MonoLevelDoorWidthSync : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::String** StaticGet_IJENNPEELAI()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoLevelDoorWidthSync_TypeDefinitionIndex)->GetStaticField(0x4E170);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_EEPOCAFADDH()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoLevelDoorWidthSync_TypeDefinitionIndex)->GetStaticField(0x4E178);
		}
		::System::Boolean autoSync; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single offsetLeftRight; // 0x1C
		::MoleMole::MonoOneWayDoorSensor* OneWayDoorSensor; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* PKAAPDNHPLL; // 0x28
		::System::Boolean KFCMIHLANGL; // 0x30
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* OCALLEOPBIO; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* DFHCMCAMHDI; // 0x40
		::System::Single LJNHFBEGBHH; // 0x48
		::System::Single LBMGLABOIPA; // 0x4C
		::System::Single DFONBMCNIAF; // 0x50
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* CPEJNEIMFMK; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* OKPGKKKODLG; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* BGDNBMNKCND; // 0x68
		::UnityEngine::Vector3 BKELGDOOMLN; // 0x70
		::System::Single DMLCHKENPFA; // 0x7C
		::UnityEngine::AI::NavMeshObstacle* AADDDPJMINK; // 0x80
		::UnityEngine::BoxCollider* AFBMDEAGFPL; // 0x88
		::System::Boolean NBKLAGEKFFG; // 0x90
		::System::Boolean JEDODMDMMEG; // 0x91
		::System::Byte _padding3[0x2];
		::UnityEngine::Vector3 IJMACKAIPAJ; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetOneWayDoorSensorActive(::System::Boolean GBKFBFNDLCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_SETONEWAYDOORSENSORACTIVE_OFFSET))(this, GBKFBFNDLCL);
		}

		::System::Void RuntimeSyncWidth(::System::Single JIKNLBAOJIL, ::System::Nullable_1<::System::Single> CEGDINIJIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_RUNTIMESYNCWIDTH_OFFSET))(this, JIKNLBAOJIL, CEGDINIJIFJ);
		}

		::System::Void RuntimeSyncSize(::UnityEngine::Vector3 FPKAHLPGPBG, ::System::Nullable_1<::System::Single> CEGDINIJIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_RUNTIMESYNCSIZE_OFFSET))(this, FPKAHLPGPBG, CEGDINIJIFJ);
		}

		::System::Void RuntimeSyncSize_1(::System::Nullable_1<::System::Single> JIKNLBAOJIL, ::System::Nullable_1<::System::Single> JMOGHKHDPCP, ::System::Nullable_1<::System::Single> ODFAODKOLDE, ::System::Nullable_1<::System::Single> CEGDINIJIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_RUNTIMESYNCSIZE_1_OFFSET))(this, JIKNLBAOJIL, JMOGHKHDPCP, ODFAODKOLDE, CEGDINIJIFJ);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_ONDESTROY_OFFSET))(this);
		}

		::System::Void ApplyProjectionTransform(::UnityEngine::BoxCollider* AFBMDEAGFPL, ::MoleMole::MonoLevelDoorWidthSync_KGHJOMAAGAF DFAGPDKEHCL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::BoxCollider*, ::MoleMole::MonoLevelDoorWidthSync_KGHJOMAAGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_APPLYPROJECTIONTRANSFORM_OFFSET))(this, AFBMDEAGFPL, DFAGPDKEHCL);
		}

		::System::Void GJALGILCGJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_GJALGILCGJE_OFFSET))(this);
		}

		::System::Boolean BFFOIDDCNDA(::Il2CppArray<::UnityEngine::Material*>* HJODPIPNEEC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_BFFOIDDCNDA_OFFSET))(this, HJODPIPNEEC);
		}

		::System::Void IAMJHCAGHFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_IAMJHCAGHFF_OFFSET))(this);
		}

		::System::Void JDMCMMEFNHC(::System::Single FEFLDILBLMD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_JDMCMMEFNHC_OFFSET))(this, FEFLDILBLMD);
		}

		::System::Void POPEHOFEGLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_POPEHOFEGLC_OFFSET))(this);
		}

		::System::Void PLNDFDHLGEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_PLNDFDHLGEH_OFFSET))(this);
		}

		::System::Void PLPBKHEFGCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_PLPBKHEFGCN_OFFSET))(this);
		}

		::System::Void JDMCMMEFNHC_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELDOORWIDTHSYNC_JDMCMMEFNHC_1_OFFSET))(this);
		}
	};
}
