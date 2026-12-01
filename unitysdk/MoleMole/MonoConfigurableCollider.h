#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/NJBFBDACDFK.h"
#include "unitysdk/NKCAENHCFNP.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Foundation/Tuple_3.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LJHPLHFCCEP;
namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x17D33840)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_CLEAN_OFFSET UNITYSDK_OFFSET(0x17D34440)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x17D33DB0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_CMNLNPNGCNA_OFFSET UNITYSDK_OFFSET(0x17D34A90)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x17D33880)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_FEACIAJJPMH_OFFSET UNITYSDK_OFFSET(0x17D341C0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GETCONFIGCOLLIDERPARAMS_OFFSET UNITYSDK_OFFSET(0x17D34810)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_COLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x17D34420)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_CONFIGURABLECOLTYPE_OFFSET UNITYSDK_OFFSET(0x17D343F0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_OWNERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17D34400)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x17D34240)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_ROOTGO_OFFSET UNITYSDK_OFFSET(0x17D34430)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_GNOPPFCJFJE_OFFSET UNITYSDK_OFFSET(0x17D33E60)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_JNKFKIDJEOP_OFFSET UNITYSDK_OFFSET(0x17D33570)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17D33A20)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17D338D0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x17D33B70)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x17D33EC0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_SETUPCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17D33500)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_SETUPINSTANCEDCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17D33460)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_SETUPTIMEDRIVENCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17D333E0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_SET_COLLIDERTYPE_OFFSET UNITYSDK_OFFSET(0x17D34410)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_SET_CONFIGURABLECOLTYPE_OFFSET UNITYSDK_OFFSET(0x17D343E0)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x17D34100)
#define MOLEMOLE_MONOCONFIGURABLECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x17D34A30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoConfigurableCollider_TypeDefinitionIndex = 78927;

	class MonoConfigurableCollider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::LJHPLHFCCEP* LGINABFHCFO; // 0x18
		::MoleMole::EntityHandle PEJHMAJJIIL; // 0x20
		::UnityEngine::LayerMask EHMLJJPFAND; // 0x30
		::MoleMole::LayerMaskStatic_DMIJIOJLIJJ PFOIFIOCCJD; // 0x34
		::NKCAENHCFNP PLILNPJMBBC; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::Collider* DFOMJMKAHOA; // 0x40
		::MoleMole::Config::ConfigTimeDrivenAttackCollider* MFHNKJNHMOB; // 0x48
		::NJBFBDACDFK NEKODEPHNJA; // 0x50
		::System::Byte _padding1[0x4];
		::UnityEngine::GameObject* KLOJFAHEKMA; // 0x58
		::System::String* JCIFJIHEIHG; // 0x60
		::System::Action_1<::UnityEngine::Collider*>* OnTriggerEnterCallback; // 0x68
		::System::Action_1<::UnityEngine::Collider*>* OnTriggerExitCallback; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void SetupTimeDrivenCollider(::UnityEngine::GameObject* FLMBHOFPEPN, ::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_SETUPTIMEDRIVENCOLLIDER_OFFSET))(this, FLMBHOFPEPN, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void SetupInstancedCollider(::System::String* PNMFOKAHPHG, ::UnityEngine::GameObject* FLMBHOFPEPN, ::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_SETUPINSTANCEDCOLLIDER_OFFSET))(this, PNMFOKAHPHG, FLMBHOFPEPN, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void SetupCollider(::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_SETUPCOLLIDER_OFFSET))(this, HBJOMBHDEDL);
		}

		::System::Void JNKFKIDJEOP(::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_JNKFKIDJEOP_OFFSET))(this, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void CleanUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_CLEANUP_OFFSET))(this);
		}

		::System::Void DrawLine(::System::Boolean EGNODDHMGKM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_DRAWLINE_OFFSET))(this, EGNODDHMGKM);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void set_Owner(::MoleMole::EntityHandle HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_SET_OWNER_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::EntityHandle get_Owner()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_ConfigurableColType(::NKCAENHCFNP HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::NKCAENHCFNP))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_SET_CONFIGURABLECOLTYPE_OFFSET))(this, HNKPIJBBEMN);
		}

		::NKCAENHCFNP get_ConfigurableColType()
		{
			return ((::NKCAENHCFNP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_CONFIGURABLECOLTYPE_OFFSET))(this);
		}

		::UnityEngine::Collider* get_OwnerCollider()
		{
			return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_OWNERCOLLIDER_OFFSET))(this);
		}

		::System::Void set_ColliderType(::NJBFBDACDFK HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::NJBFBDACDFK))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_SET_COLLIDERTYPE_OFFSET))(this, HNKPIJBBEMN);
		}

		::NJBFBDACDFK get_ColliderType()
		{
			return ((::NJBFBDACDFK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_COLLIDERTYPE_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_RootGo()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GET_ROOTGO_OFFSET))(this);
		}

		::System::Void Clean()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_CLEAN_OFFSET))(this);
		}

		::Foundation::Tuple_3<::System::Single, ::System::Single, ::System::Single> GetConfigColliderParams()
		{
			return ((::Foundation::Tuple_3<::System::Single, ::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GETCONFIGCOLLIDERPARAMS_OFFSET))(this);
		}

		::UnityEngine::Vector3 CMNLNPNGCNA(::UnityEngine::Vector3 GNMOLAKKHKG)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_CMNLNPNGCNA_OFFSET))(this, GNMOLAKKHKG);
		}

		::LJHPLHFCCEP* GNOPPFCJFJE()
		{
			return ((::LJHPLHFCCEP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_GNOPPFCJFJE_OFFSET))(this);
		}

		::System::Boolean CMJPIJIIEOB(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_CMJPIJIIEOB_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void FEACIAJJPMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCONFIGURABLECOLLIDER_FEACIAJJPMH_OFFSET))(this);
		}
	};
}
