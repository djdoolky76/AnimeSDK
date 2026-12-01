#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBIJOHGIOHA.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/NJBFBDACDFK.h"
#include "unitysdk/NKCAENHCFNP.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEHLKPALPFL;
class IKMFKJPILBF;
class JODKOJECIFO;
class NNIOMBIJAOF;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define EGPEOGKCKNL_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x171843B0)
#define EGPEOGKCKNL_AKPHJPLPNAD_OFFSET UNITYSDK_OFFSET(0x1717ABE0)
#define EGPEOGKCKNL_AOCJGDJLGPK_OFFSET UNITYSDK_OFFSET(0x17182C00)
#define EGPEOGKCKNL_CEJHOJBMECJ_OFFSET UNITYSDK_OFFSET(0x17178BA0)
#define EGPEOGKCKNL_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x17177500)
#define EGPEOGKCKNL_EGECIPJOBIC_OFFSET UNITYSDK_OFFSET(0x1717DBB0)
#define EGPEOGKCKNL_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x171777F0)
#define EGPEOGKCKNL_GIGNHOFDOKE_OFFSET UNITYSDK_OFFSET(0x17177C40)
#define EGPEOGKCKNL_HFLABDBIHFM_OFFSET UNITYSDK_OFFSET(0x1717DEE0)
#define EGPEOGKCKNL_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x17184440)
#define EGPEOGKCKNL_IFDDGFBJDAN_OFFSET UNITYSDK_OFFSET(0x17182D20)
#define EGPEOGKCKNL_JDDJAKFEHJN_OFFSET UNITYSDK_OFFSET(0x171786B0)
#define EGPEOGKCKNL_JHFDHDBKCKI_OFFSET UNITYSDK_OFFSET(0x17182150)
#define EGPEOGKCKNL_KEIFOLELGLN_OFFSET UNITYSDK_OFFSET(0x171785A0)
#define EGPEOGKCKNL_LOMHMEABHML_OFFSET UNITYSDK_OFFSET(0x1717A240)
#define EGPEOGKCKNL_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x17178510)
#define EGPEOGKCKNL_OPAKKPCCCOL_OFFSET UNITYSDK_OFFSET(0x17182450)
#define EGPEOGKCKNL_PCDHLAAFFKB_OFFSET UNITYSDK_OFFSET(0x1717E120)
#define EGPEOGKCKNL_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x17178070)
#define EGPEOGKCKNL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17178480)
#define EGPEOGKCKNL__CTOR_OFFSET UNITYSDK_OFFSET(0x17178430)

inline static constexpr unsigned int EGPEOGKCKNL_TypeDefinitionIndex = 60058;

class EGPEOGKCKNL : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Bounds>** StaticGet_AIEPEAEKAFH()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Bounds>**)Il2CppClass::FromTypeDefinitionIndex(EGPEOGKCKNL_TypeDefinitionIndex)->GetStaticField(0x4D860);
	}
	static ::System::Boolean* StaticGet_LMHNOCLKKGO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EGPEOGKCKNL_TypeDefinitionIndex)->GetStaticField(0x12C60);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::Nap::NapECS::EcsFilter* JEMPEHHLBJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEOGKCKNL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGPEOGKCKNL__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::System::Void GIGNHOFDOKE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGPEOGKCKNL_GIGNHOFDOKE_OFFSET))();
	}

	static ::System::Single KEIFOLELGLN(::IKMFKJPILBF* CGMEFBINODO)
	{
		return ((::System::Single(*)(::IKMFKJPILBF*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_KEIFOLELGLN_OFFSET))(CGMEFBINODO);
	}

	static ::UnityEngine::Vector3 JDDJAKFEHJN(::NJBFBDACDFK EMMGDPGJHGC, ::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::UnityEngine::Vector3(*)(::NJBFBDACDFK, ::UnityEngine::Collider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_JDDJAKFEHJN_OFFSET))(EMMGDPGJHGC, FGMKBHDGAJM, LHCBBLIBCLL);
	}

	static ::System::Void CEJHOJBMECJ(::IKMFKJPILBF* CGMEFBINODO, ::JODKOJECIFO* OJBGOLGPLIB)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::JODKOJECIFO*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_CEJHOJBMECJ_OFFSET))(CGMEFBINODO, OJBGOLGPLIB);
	}

	static ::System::Void AKPHJPLPNAD(::IKMFKJPILBF* CGMEFBINODO, ::System::Boolean KINDKIKLJCG)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::System::Boolean))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_AKPHJPLPNAD_OFFSET))(CGMEFBINODO, KINDKIKLJCG);
	}

	static ::System::Void HFLABDBIHFM(::IKMFKJPILBF* CGMEFBINODO, ::NNIOMBIJAOF* HAKOLLLLOAF, ::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 IOKCDBMGPIH, ::UnityEngine::Vector3 BAHAPIMNFCA, ::NKCAENHCFNP NHJOCIKMDDH, ::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::NNIOMBIJAOF*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::NKCAENHCFNP, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_HFLABDBIHFM_OFFSET))(CGMEFBINODO, HAKOLLLLOAF, FGMKBHDGAJM, IOKCDBMGPIH, BAHAPIMNFCA, NHJOCIKMDDH, KOJOGEIJCOL);
	}

	static ::System::Boolean LOMHMEABHML(::UnityEngine::Bounds& MDAEFIDINDJ, ::FBIJOHGIOHA OAIGNIIBGEA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds&, ::FBIJOHGIOHA))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_LOMHMEABHML_OFFSET))(MDAEFIDINDJ, OAIGNIIBGEA);
	}

	static ::System::Void PCDHLAAFFKB(::IKMFKJPILBF* CGMEFBINODO, ::JODKOJECIFO* OJBGOLGPLIB, ::System::Boolean KINDKIKLJCG)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::JODKOJECIFO*, ::System::Boolean))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_PCDHLAAFFKB_OFFSET))(CGMEFBINODO, OJBGOLGPLIB, KINDKIKLJCG);
	}

	static ::System::Int32 OPAKKPCCCOL(::MoleMole::MonoConfigurableCollider* HAKOLLLLOAF, ::UnityEngine::Vector3 MKGEKCFKPDM, ::UnityEngine::Vector3 JFOAJOHPEEP, ::UnityEngine::Quaternion OPKIBFPOFIP, ::System::Int32 IDHKCLCPPFK, ::Il2CppArray<::UnityEngine::RaycastHit>* GLGLDJLPKOA)
	{
		return ((::System::Int32(*)(::MoleMole::MonoConfigurableCollider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, ::Il2CppArray<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_OPAKKPCCCOL_OFFSET))(HAKOLLLLOAF, MKGEKCFKPDM, JFOAJOHPEEP, OPKIBFPOFIP, IDHKCLCPPFK, GLGLDJLPKOA);
	}

	static ::System::Void JHFDHDBKCKI(::IKMFKJPILBF* CGMEFBINODO, ::JODKOJECIFO* OJBGOLGPLIB)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::JODKOJECIFO*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_JHFDHDBKCKI_OFFSET))(CGMEFBINODO, OJBGOLGPLIB);
	}

	static ::System::Void AOCJGDJLGPK(::IKMFKJPILBF* CGMEFBINODO, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_AOCJGDJLGPK_OFFSET))(CGMEFBINODO, GKLLGGAELNG);
	}

	static ::System::Void IFDDGFBJDAN(::IKMFKJPILBF* CGMEFBINODO, ::EEHLKPALPFL* LDFPCEJCHKK)
	{
		return ((::System::Void(*)(::IKMFKJPILBF*, ::EEHLKPALPFL*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_IFDDGFBJDAN_OFFSET))(CGMEFBINODO, LDFPCEJCHKK);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_AKAFPOOHCOM_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 EGECIPJOBIC(::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_EGECIPJOBIC_OFFSET))(FGMKBHDGAJM, LHCBBLIBCLL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EGPEOGKCKNL_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
