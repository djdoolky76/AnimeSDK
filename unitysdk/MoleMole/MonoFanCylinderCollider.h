#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/MoleMole/MonoConfigurableCollider.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }

#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_ADNKLPDCCIM_OFFSET UNITYSDK_OFFSET(0x14F14320)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_AJPFACKKANJ_OFFSET UNITYSDK_OFFSET(0x14F12F50)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F11F20)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14F122D0)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x14F12340)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_FAEABJNJEGF_OFFSET UNITYSDK_OFFSET(0x14F11F70)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_INITCOLLIDER_OFFSET UNITYSDK_OFFSET(0x14F12DB0)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_IOOGNFEAAMI_OFFSET UNITYSDK_OFFSET(0x14F12EC0)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_JNKFKIDJEOP_OFFSET UNITYSDK_OFFSET(0x14F128D0)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_LMKGFIFEPGC_OFFSET UNITYSDK_OFFSET(0x14F12A80)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_OAJAKHNOBFC_OFFSET UNITYSDK_OFFSET(0x14F14290)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F12240)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER_PKLGOGMJCDO_OFFSET UNITYSDK_OFFSET(0x14F129C0)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F12EB0)
#define MOLEMOLE_MONOFANCYLINDERCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F12E50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoFanCylinderCollider_TypeDefinitionIndex = 44300;

	class MonoFanCylinderCollider : public ::MoleMole::MonoConfigurableCollider
	{
	public:
		static ::System::Int32* StaticGet_PEPMAONKANG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoFanCylinderCollider_TypeDefinitionIndex)->GetStaticField(0x12F20);
		}
		::UnityEngine::MeshCollider* JBDALBFNLHO; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void DrawLine(::System::Boolean EGNODDHMGKM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_DRAWLINE_OFFSET))(this, EGNODDHMGKM);
		}

		::System::Void JNKFKIDJEOP(::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_JNKFKIDJEOP_OFFSET))(this, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void CleanUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_CLEANUP_OFFSET))(this);
		}

		::System::Void InitCollider(::UnityEngine::LayerMask ECGJLIKEBJH, ::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 LAGCCDAOFCE, ::System::Int32 MPIFHCBDBHL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_INITCOLLIDER_OFFSET))(this, ECGJLIKEBJH, GCLGPANBPLF, JMOGHKHDPCP, LAGCCDAOFCE, MPIFHCBDBHL);
		}

		::System::Void IOOGNFEAAMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_IOOGNFEAAMI_OFFSET))(this);
		}

		::System::Void LMKGFIFEPGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_LMKGFIFEPGC_OFFSET))(this);
		}

		::UnityEngine::Mesh* AJPFACKKANJ(::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 LAGCCDAOFCE, ::System::Int32 MPIFHCBDBHL)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_AJPFACKKANJ_OFFSET))(this, GCLGPANBPLF, JMOGHKHDPCP, LAGCCDAOFCE, MPIFHCBDBHL);
		}

		::System::Void FAEABJNJEGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_FAEABJNJEGF_OFFSET))(this);
		}

		::System::Void OAJAKHNOBFC(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_OAJAKHNOBFC_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PKLGOGMJCDO(::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 LAGCCDAOFCE, ::System::Int32 MPIFHCBDBHL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_PKLGOGMJCDO_OFFSET))(this, GCLGPANBPLF, JMOGHKHDPCP, LAGCCDAOFCE, MPIFHCBDBHL);
		}

		::System::Void ADNKLPDCCIM(::MoleMole::Config::ConfigTimeDrivenAttackCollider* JHCNJMPAMGC, ::UnityEngine::LayerMask HKHKMBJKEBI, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFANCYLINDERCOLLIDER_ADNKLPDCCIM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
