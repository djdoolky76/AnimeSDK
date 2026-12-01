#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/MoleMole/MonoConfigurableCollider.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace UnityEngine { class SphereCollider; }

#define MOLEMOLE_MONOSPHERECOLLIDER_ADNKLPDCCIM_OFFSET UNITYSDK_OFFSET(0x151411D0)
#define MOLEMOLE_MONOSPHERECOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x15140AC0)
#define MOLEMOLE_MONOSPHERECOLLIDER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x15140E10)
#define MOLEMOLE_MONOSPHERECOLLIDER_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x15140E70)
#define MOLEMOLE_MONOSPHERECOLLIDER_IOOGNFEAAMI_OFFSET UNITYSDK_OFFSET(0x15141270)
#define MOLEMOLE_MONOSPHERECOLLIDER_JNKFKIDJEOP_OFFSET UNITYSDK_OFFSET(0x15140F00)
#define MOLEMOLE_MONOSPHERECOLLIDER_OAJAKHNOBFC_OFFSET UNITYSDK_OFFSET(0x151411E0)
#define MOLEMOLE_MONOSPHERECOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15140D90)
#define MOLEMOLE_MONOSPHERECOLLIDER_PKLGOGMJCDO_OFFSET UNITYSDK_OFFSET(0x15140FD0)
#define MOLEMOLE_MONOSPHERECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x15141170)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSphereCollider_TypeDefinitionIndex = 60015;

	class MonoSphereCollider : public ::MoleMole::MonoConfigurableCollider
	{
	public:
		::UnityEngine::SphereCollider* KLODEHFCADC; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void DrawLine(::System::Boolean EGNODDHMGKM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_DRAWLINE_OFFSET))(this, EGNODDHMGKM);
		}

		::System::Void JNKFKIDJEOP(::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_JNKFKIDJEOP_OFFSET))(this, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void CleanUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_CLEANUP_OFFSET))(this);
		}

		::System::Void ADNKLPDCCIM(::MoleMole::Config::ConfigTimeDrivenAttackCollider* JHCNJMPAMGC, ::UnityEngine::LayerMask HKHKMBJKEBI, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_ADNKLPDCCIM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void PKLGOGMJCDO(::System::Single GCLGPANBPLF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_PKLGOGMJCDO_OFFSET))(this, GCLGPANBPLF);
		}

		::System::Void OAJAKHNOBFC(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_OAJAKHNOBFC_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void IOOGNFEAAMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSPHERECOLLIDER_IOOGNFEAAMI_OFFSET))(this);
		}
	};
}
