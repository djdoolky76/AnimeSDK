#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/MoleMole/MonoConfigurableCollider.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace UnityEngine { class BoxCollider; }

#define MOLEMOLE_MONOBOXCOLLIDER_ADNKLPDCCIM_OFFSET UNITYSDK_OFFSET(0x15137EE0)
#define MOLEMOLE_MONOBOXCOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x151375B0)
#define MOLEMOLE_MONOBOXCOLLIDER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x15137900)
#define MOLEMOLE_MONOBOXCOLLIDER_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x15137CA0)
#define MOLEMOLE_MONOBOXCOLLIDER_IOOGNFEAAMI_OFFSET UNITYSDK_OFFSET(0x15137EF0)
#define MOLEMOLE_MONOBOXCOLLIDER_JNKFKIDJEOP_OFFSET UNITYSDK_OFFSET(0x15137960)
#define MOLEMOLE_MONOBOXCOLLIDER_OAJAKHNOBFC_OFFSET UNITYSDK_OFFSET(0x15137F80)
#define MOLEMOLE_MONOBOXCOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15137880)
#define MOLEMOLE_MONOBOXCOLLIDER_PKLGOGMJCDO_OFFSET UNITYSDK_OFFSET(0x15137A40)
#define MOLEMOLE_MONOBOXCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x15137E80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBoxCollider_TypeDefinitionIndex = 56293;

	class MonoBoxCollider : public ::MoleMole::MonoConfigurableCollider
	{
	public:
		::UnityEngine::BoxCollider* AFBMDEAGFPL; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void JNKFKIDJEOP(::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_JNKFKIDJEOP_OFFSET))(this, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void CleanUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_CLEANUP_OFFSET))(this);
		}

		::System::Void DrawLine(::System::Boolean EGNODDHMGKM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_DRAWLINE_OFFSET))(this, EGNODDHMGKM);
		}

		::System::Void ADNKLPDCCIM(::MoleMole::Config::ConfigTimeDrivenAttackCollider* JHCNJMPAMGC, ::UnityEngine::LayerMask HKHKMBJKEBI, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_ADNKLPDCCIM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void IOOGNFEAAMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_IOOGNFEAAMI_OFFSET))(this);
		}

		::System::Void OAJAKHNOBFC(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_OAJAKHNOBFC_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PKLGOGMJCDO(::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::Single BBDMNCGNJMI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBOXCOLLIDER_PKLGOGMJCDO_OFFSET))(this, JIKNLBAOJIL, JMOGHKHDPCP, BBDMNCGNJMI);
		}
	};
}
