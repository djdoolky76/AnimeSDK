#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class DynamicBoneConfigV2;
class DynamicBoneV2;
class DynamicBoneV2_UpdateConfig;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_DYNAMICBONEGROUP_AJLFGLJLBFO_OFFSET UNITYSDK_OFFSET(0x1D50C890)
#define MOLEMOLE_DYNAMICBONEGROUP_AWAKE_OFFSET UNITYSDK_OFFSET(0x1D50B470)
#define MOLEMOLE_DYNAMICBONEGROUP_BGBEJAKLODE_OFFSET UNITYSDK_OFFSET(0x1D50BA50)
#define MOLEMOLE_DYNAMICBONEGROUP_BKFEMKBNGDB_OFFSET UNITYSDK_OFFSET(0x1D50C3A0)
#define MOLEMOLE_DYNAMICBONEGROUP_BNDDJHEIPFG_OFFSET UNITYSDK_OFFSET(0x1D50BD70)
#define MOLEMOLE_DYNAMICBONEGROUP_EMPTY_OFFSET UNITYSDK_OFFSET(0x1D50B640)
#define MOLEMOLE_DYNAMICBONEGROUP_GETCOMPONENTSAFELY_OFFSET UNITYSDK_OFFSET(0x1D50B750)
#define MOLEMOLE_DYNAMICBONEGROUP_JHKGHJMHBGK_OFFSET UNITYSDK_OFFSET(0x1D50B5A0)
#define MOLEMOLE_DYNAMICBONEGROUP_LBAGDOKJBPH_OFFSET UNITYSDK_OFFSET(0x1D50C660)
#define MOLEMOLE_DYNAMICBONEGROUP_LJNDKOFLDAH_OFFSET UNITYSDK_OFFSET(0x1D50BEE0)
#define MOLEMOLE_DYNAMICBONEGROUP_MANUALFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1D50BF60)
#define MOLEMOLE_DYNAMICBONEGROUP_MANUALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1D50C150)
#define MOLEMOLE_DYNAMICBONEGROUP_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x1D50C0E0)
#define MOLEMOLE_DYNAMICBONEGROUP_MANUALWAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1D50C040)
#define MOLEMOLE_DYNAMICBONEGROUP_NGOHDILKPLM_OFFSET UNITYSDK_OFFSET(0x1D50B4F0)
#define MOLEMOLE_DYNAMICBONEGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D50BB40)
#define MOLEMOLE_DYNAMICBONEGROUP_ONDYNAMICBONEDATAREADY_OFFSET UNITYSDK_OFFSET(0x1D50C450)
#define MOLEMOLE_DYNAMICBONEGROUP_ONEEKGBCJHN_OFFSET UNITYSDK_OFFSET(0x1D50C260)
#define MOLEMOLE_DYNAMICBONEGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D50B880)
#define MOLEMOLE_DYNAMICBONEGROUP_START_OFFSET UNITYSDK_OFFSET(0x1D50B540)
#define MOLEMOLE_DYNAMICBONEGROUP_SWITCHLOD_OFFSET UNITYSDK_OFFSET(0x1D50C1F0)
#define MOLEMOLE_DYNAMICBONEGROUP_TRYSYNCTIMESCALE_OFFSET UNITYSDK_OFFSET(0x1D50BE10)
#define MOLEMOLE_DYNAMICBONEGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D50C5C0)
#define MOLEMOLE_DYNAMICBONEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D50C520)

namespace MoleMole
{
	inline static constexpr unsigned int DynamicBoneGroup_TypeDefinitionIndex = 68845;

	class DynamicBoneGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicBoneGroup*>** StaticGet_KMCPHFFLJLP()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicBoneGroup*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicBoneGroup_TypeDefinitionIndex)->GetStaticField(0x55BD0);
		}
		::System::Boolean JPJNHGOBMIK; // 0x18
		::System::Boolean IIPBLPACMFK; // 0x19
		::System::Byte _padding0[0x6];
		::Il2CppArray<::DynamicBoneV2*>* dynamicBones; // 0x20
		::Il2CppArray<::System::Object*>* transformConfigs; // 0x28
		::System::String* configKey; // 0x30
		::DynamicBoneConfigV2* config; // 0x38
		::DynamicBoneV2_UpdateConfig* updateConfig; // 0x40
		::System::Single timescale; // 0x48
		::System::Boolean GNFHJBGOKLP; // 0x4C
		::System::Boolean BJEALGHLPOO; // 0x4D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_START_OFFSET))(this);
		}

		static ::System::Void Empty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_EMPTY_OFFSET))();
		}

		static ::MoleMole::DynamicBoneGroup* GetComponentSafely(::System::Int32 EODNLNKHOHF)
		{
			return ((::MoleMole::DynamicBoneGroup*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_GETCOMPONENTSAFELY_OFFSET))(EODNLNKHOHF);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Void TrySyncTimeScale(::System::Single GKLKFKFMECH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_TRYSYNCTIMESCALE_OFFSET))(this, GKLKFKFMECH);
		}

		::System::Void ManualFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_MANUALFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void ManualWaitForFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_MANUALWAITFORFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void ManualUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_MANUALUPDATE_OFFSET))(this);
		}

		::System::Void ManualLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_MANUALLATEUPDATE_OFFSET))(this);
		}

		static ::System::Void SwitchLOD(::MoleMole::DynamicBoneGroup* MONFCFIJACA, ::MoleMole::DynamicBoneGroup* IJBPOGANFKA)
		{
			return ((::System::Void(*)(::MoleMole::DynamicBoneGroup*, ::MoleMole::DynamicBoneGroup*))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_SWITCHLOD_OFFSET))(MONFCFIJACA, IJBPOGANFKA);
		}

		::System::Void OnDynamicBoneDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_ONDYNAMICBONEDATAREADY_OFFSET))(this);
		}

		::System::Void BGBEJAKLODE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_BGBEJAKLODE_OFFSET))(this);
		}

		::System::Void NGOHDILKPLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_NGOHDILKPLM_OFFSET))(this);
		}

		::System::Void BNDDJHEIPFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_BNDDJHEIPFG_OFFSET))(this);
		}

		::System::Void BKFEMKBNGDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_BKFEMKBNGDB_OFFSET))(this);
		}

		::System::Void JHKGHJMHBGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_JHKGHJMHBGK_OFFSET))(this);
		}

		::System::Void AJLFGLJLBFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_AJLFGLJLBFO_OFFSET))(this);
		}

		::System::Boolean LBAGDOKJBPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_LBAGDOKJBPH_OFFSET))(this);
		}

		::System::Void ONEEKGBCJHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_ONEEKGBCJHN_OFFSET))(this);
		}

		::System::Void LJNDKOFLDAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DYNAMICBONEGROUP_LJNDKOFLDAH_OFFSET))(this);
		}
	};
}
