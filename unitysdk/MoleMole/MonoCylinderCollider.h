#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/MoleMole/MonoConfigurableCollider.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }

#define MOLEMOLE_MONOCYLINDERCOLLIDER_ADNKLPDCCIM_OFFSET UNITYSDK_OFFSET(0x15139120)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_AJPFACKKANJ_OFFSET UNITYSDK_OFFSET(0x151391C0)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x15138180)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x15138530)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x151385A0)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_FAEABJNJEGF_OFFSET UNITYSDK_OFFSET(0x151381D0)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_INITCOLLIDER_OFFSET UNITYSDK_OFFSET(0x15139010)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_IOOGNFEAAMI_OFFSET UNITYSDK_OFFSET(0x15139130)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_JNKFKIDJEOP_OFFSET UNITYSDK_OFFSET(0x15138B30)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_LMKGFIFEPGC_OFFSET UNITYSDK_OFFSET(0x15138CE0)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_OAJAKHNOBFC_OFFSET UNITYSDK_OFFSET(0x1513A500)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x151384A0)
#define MOLEMOLE_MONOCYLINDERCOLLIDER_PKLGOGMJCDO_OFFSET UNITYSDK_OFFSET(0x15138C20)
#define MOLEMOLE_MONOCYLINDERCOLLIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15139110)
#define MOLEMOLE_MONOCYLINDERCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x151390B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCylinderCollider_TypeDefinitionIndex = 87174;

	class MonoCylinderCollider : public ::MoleMole::MonoConfigurableCollider
	{
	public:
		static ::System::Int32* StaticGet_PEPMAONKANG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoCylinderCollider_TypeDefinitionIndex)->GetStaticField(0x15DB0);
		}
		::UnityEngine::MeshCollider* JBDALBFNLHO; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void DrawLine(::System::Boolean EGNODDHMGKM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_DRAWLINE_OFFSET))(this, EGNODDHMGKM);
		}

		::System::Void JNKFKIDJEOP(::MoleMole::Config::ConfigTimeDrivenAttackCollider* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_JNKFKIDJEOP_OFFSET))(this, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC);
		}

		::System::Void CleanUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_CLEANUP_OFFSET))(this);
		}

		::System::Void InitCollider(::UnityEngine::LayerMask ECGJLIKEBJH, ::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 LAGCCDAOFCE, ::System::Int32 MPIFHCBDBHL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_INITCOLLIDER_OFFSET))(this, ECGJLIKEBJH, GCLGPANBPLF, JMOGHKHDPCP, LAGCCDAOFCE, MPIFHCBDBHL);
		}

		::System::Void ADNKLPDCCIM(::MoleMole::Config::ConfigTimeDrivenAttackCollider* JHCNJMPAMGC, ::UnityEngine::LayerMask HKHKMBJKEBI, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTimeDrivenAttackCollider*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_ADNKLPDCCIM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void IOOGNFEAAMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_IOOGNFEAAMI_OFFSET))(this);
		}

		::System::Void FAEABJNJEGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_FAEABJNJEGF_OFFSET))(this);
		}

		::UnityEngine::Mesh* AJPFACKKANJ(::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 LAGCCDAOFCE, ::System::Int32 MPIFHCBDBHL)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_AJPFACKKANJ_OFFSET))(this, GCLGPANBPLF, JMOGHKHDPCP, LAGCCDAOFCE, MPIFHCBDBHL);
		}

		::System::Void PKLGOGMJCDO(::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::System::Int32 LAGCCDAOFCE, ::System::Int32 MPIFHCBDBHL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_PKLGOGMJCDO_OFFSET))(this, GCLGPANBPLF, JMOGHKHDPCP, LAGCCDAOFCE, MPIFHCBDBHL);
		}

		::System::Void LMKGFIFEPGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_LMKGFIFEPGC_OFFSET))(this);
		}

		::System::Void OAJAKHNOBFC(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCYLINDERCOLLIDER_OAJAKHNOBFC_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
