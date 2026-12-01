#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBDBKAFIBPK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/HKJNAPNLPKP.h"
#include "unitysdk/JMCOEFAAKPM.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AIMIAODEGOD_AHMBDBDOEMK_OFFSET UNITYSDK_OFFSET(0x1993C730)
#define AIMIAODEGOD_AODHDCKIBOM_OFFSET UNITYSDK_OFFSET(0x1993D600)
#define AIMIAODEGOD_BJGOBOBOEJD_OFFSET UNITYSDK_OFFSET(0x1993CEE0)
#define AIMIAODEGOD_FJOPBLLFGFH_OFFSET UNITYSDK_OFFSET(0x1993D390)
#define AIMIAODEGOD_GBJMIOPCBKG_OFFSET UNITYSDK_OFFSET(0x1993C5C0)
#define AIMIAODEGOD_HOODOCOHJAN_OFFSET UNITYSDK_OFFSET(0x1993C650)
#define AIMIAODEGOD_JEIMDNBHKIE_OFFSET UNITYSDK_OFFSET(0x1993CFD0)
#define AIMIAODEGOD_JOLLIFNAGII_OFFSET UNITYSDK_OFFSET(0x1993D850)
#define AIMIAODEGOD_LAFDHABIDCG_1_OFFSET UNITYSDK_OFFSET(0x1993CBD0)
#define AIMIAODEGOD_LAFDHABIDCG_OFFSET UNITYSDK_OFFSET(0x1993C860)
#define AIMIAODEGOD_LHJPJHKICGH_OFFSET UNITYSDK_OFFSET(0x1993E260)
#define AIMIAODEGOD_LHNDGOAFNFC_OFFSET UNITYSDK_OFFSET(0x1993D570)
#define AIMIAODEGOD_OCAOFJFALKE_OFFSET UNITYSDK_OFFSET(0x1993DB90)
#define AIMIAODEGOD_PFKNFCHKPBO_OFFSET UNITYSDK_OFFSET(0x1993E1C0)

inline static constexpr unsigned int AIMIAODEGOD_TypeDefinitionIndex = 66430;

class AIMIAODEGOD : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_OLPHJCIFCKD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AIMIAODEGOD_TypeDefinitionIndex)->GetStaticField(0x15A70);
	}
	static ::System::Int32* StaticGet_OJMMBMAAFOB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AIMIAODEGOD_TypeDefinitionIndex)->GetStaticField(0x15A74);
	}
	static ::System::Single* StaticGet_JBCIJLBFPAD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AIMIAODEGOD_TypeDefinitionIndex)->GetStaticField(0x15A78);
	}

	static ::System::Boolean GBJMIOPCBKG(::CBDBKAFIBPK DLKFGBDLMKG, ::UnityEngine::Vector3& AFMDMIJJINJ, ::UnityEngine::Vector3& CFGDFPLHLCM)
	{
		return ((::System::Boolean(*)(::CBDBKAFIBPK, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + AIMIAODEGOD_GBJMIOPCBKG_OFFSET))(DLKFGBDLMKG, AFMDMIJJINJ, CFGDFPLHLCM);
	}

	static ::System::Single HOODOCOHJAN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + AIMIAODEGOD_HOODOCOHJAN_OFFSET))();
	}

	static ::UnityEngine::Transform* LAFDHABIDCG(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::String* FNADNDJCCJB)
	{
		return ((::UnityEngine::Transform*(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + AIMIAODEGOD_LAFDHABIDCG_OFFSET))(BKPCDAMPGJF, FNADNDJCCJB);
	}

	static ::UnityEngine::Transform* LAFDHABIDCG_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* FNADNDJCCJB)
	{
		return ((::UnityEngine::Transform*(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + AIMIAODEGOD_LAFDHABIDCG_1_OFFSET))(GKLLGGAELNG, FNADNDJCCJB);
	}

	static ::System::Single AHMBDBDOEMK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + AIMIAODEGOD_AHMBDBDOEMK_OFFSET))();
	}

	static ::UnityEngine::GameObject* BJGOBOBOEJD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::UnityEngine::GameObject*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + AIMIAODEGOD_BJGOBOBOEJD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean JEIMDNBHKIE(::UnityEngine::Camera* MLMNFNGHIDP, ::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Vector3& JNEBCFKKGFO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + AIMIAODEGOD_JEIMDNBHKIE_OFFSET))(MLMNFNGHIDP, FAMGHBDOHFM, JNEBCFKKGFO);
	}

	static ::UnityEngine::GameObject* FJOPBLLFGFH(::System::Int32 NPEBDKCKMOI)
	{
		return ((::UnityEngine::GameObject*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AIMIAODEGOD_FJOPBLLFGFH_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Single LHNDGOAFNFC(::UnityEngine::Vector3& AFMDMIJJINJ, ::UnityEngine::Vector3& CFGDFPLHLCM)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + AIMIAODEGOD_LHNDGOAFNFC_OFFSET))(AFMDMIJJINJ, CFGDFPLHLCM);
	}

	static ::System::Void AODHDCKIBOM(::Foundation::Clamped_1<::System::Single>& GCHPFCGAFJE, ::Foundation::Clamped_1<::System::Single>& GKDGLDLNGPH, ::UnityEngine::Transform*& AGCDLPLMJIJ, ::UnityEngine::Transform*& JKPBGKGNACI, ::UnityEngine::Transform*& GFMNKBDEIAF, ::UnityEngine::Transform*& ABKEECKFELM, ::UnityEngine::Transform*& KBGKGCMEPHM, ::UnityEngine::Transform*& CHABBCKAJMI, ::UnityEngine::Transform*& EHIHDNPEPMO, ::UnityEngine::Transform*& KKCPFNAFGPD)
	{
		return ((::System::Void(*)(::Foundation::Clamped_1<::System::Single>&, ::Foundation::Clamped_1<::System::Single>&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + AIMIAODEGOD_AODHDCKIBOM_OFFSET))(GCHPFCGAFJE, GKDGLDLNGPH, AGCDLPLMJIJ, JKPBGKGNACI, GFMNKBDEIAF, ABKEECKFELM, KBGKGCMEPHM, CHABBCKAJMI, EHIHDNPEPMO, KKCPFNAFGPD);
	}

	static ::UnityEngine::Transform* JOLLIFNAGII()
	{
		return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + AIMIAODEGOD_JOLLIFNAGII_OFFSET))();
	}

	static ::System::Void OCAOFJFALKE(::Foundation::Clamped_1<::System::Single>& GCHPFCGAFJE, ::Foundation::Clamped_1<::System::Single>& GKDGLDLNGPH, ::UnityEngine::CanvasGroup*& GJBLDFLPKMD, ::UnityEngine::CanvasGroup*& KOMDKKBFNIK, ::UnityEngine::CanvasGroup*& LFNGCGMMHGK, ::UnityEngine::CanvasGroup*& GOGJODBCPHH)
	{
		return ((::System::Void(*)(::Foundation::Clamped_1<::System::Single>&, ::Foundation::Clamped_1<::System::Single>&, ::UnityEngine::CanvasGroup*&, ::UnityEngine::CanvasGroup*&, ::UnityEngine::CanvasGroup*&, ::UnityEngine::CanvasGroup*&))((::PBYTE)hIl2Cpp + AIMIAODEGOD_OCAOFJFALKE_OFFSET))(GCHPFCGAFJE, GKDGLDLNGPH, GJBLDFLPKMD, KOMDKKBFNIK, LFNGCGMMHGK, GOGJODBCPHH);
	}

	static ::UnityEngine::Transform* PFKNFCHKPBO(::JMCOEFAAKPM LAMGOFENKJH)
	{
		return ((::UnityEngine::Transform*(*)(::JMCOEFAAKPM))((::PBYTE)hIl2Cpp + AIMIAODEGOD_PFKNFCHKPBO_OFFSET))(LAMGOFENKJH);
	}

	static ::UnityEngine::GameObject* LHJPJHKICGH(::HKJNAPNLPKP DFAEJKIBHIJ)
	{
		return ((::UnityEngine::GameObject*(*)(::HKJNAPNLPKP))((::PBYTE)hIl2Cpp + AIMIAODEGOD_LHJPJHKICGH_OFFSET))(DFAEJKIBHIJ);
	}
};
