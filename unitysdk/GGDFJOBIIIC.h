#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }

#define GGDFJOBIIIC_CDJKCOPJKNJ_OFFSET UNITYSDK_OFFSET(0x781250)
#define GGDFJOBIIIC_CONMGEAGAIP_OFFSET UNITYSDK_OFFSET(0x7812E0)
#define GGDFJOBIIIC_ENMEIAPCLAN_OFFSET UNITYSDK_OFFSET(0x7810E0)
#define GGDFJOBIIIC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x780F90)
#define GGDFJOBIIIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x780F60)
#define GGDFJOBIIIC_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x7813C0)
#define GGDFJOBIIIC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13CA2830)
#define GGDFJOBIIIC_FKKNGGLHOEI_OFFSET UNITYSDK_OFFSET(0x13CA31C0)
#define GGDFJOBIIIC_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x7810B0)
#define GGDFJOBIIIC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13CA2130)
#define GGDFJOBIIIC_GEILFEOFPDG_OFFSET UNITYSDK_OFFSET(0x781450)
#define GGDFJOBIIIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x781080)
#define GGDFJOBIIIC_HGNEECBEHOO_1_OFFSET UNITYSDK_OFFSET(0x13CA2410)
#define GGDFJOBIIIC_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x13CA2290)
#define GGDFJOBIIIC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7812F0)
#define GGDFJOBIIIC_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x781150)
#define GGDFJOBIIIC_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x781360)
#define GGDFJOBIIIC_KBDHHFFANIK_OFFSET UNITYSDK_OFFSET(0x7810A0)
#define GGDFJOBIIIC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x781270)
#define GGDFJOBIIIC_KIDGMANIPED_OFFSET UNITYSDK_OFFSET(0x781170)
#define GGDFJOBIIIC_LGLNOHHMOPH_OFFSET UNITYSDK_OFFSET(0x781090)
#define GGDFJOBIIIC_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x7813E0)
#define GGDFJOBIIIC_NGBLMPMKCLG_OFFSET UNITYSDK_OFFSET(0x781130)
#define GGDFJOBIIIC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7814E0)
#define GGDFJOBIIIC_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x781380)
#define GGDFJOBIIIC_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7813B0)
#define GGDFJOBIIIC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x780DB0)
#define GGDFJOBIIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x780C80)

inline static constexpr unsigned int GGDFJOBIIIC_TypeDefinitionIndex = 83326;

struct alignas(8) GGDFJOBIIIC
{
	::MoleMole::EntityHandle OLMKFIMMCAG; // 0x10
	::CNCEDJHGFGO* DEAGFLNBHOP; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGDFJOBIIIC__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void _ctor_1(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::System::Void(*)(::PVOID, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + GGDFJOBIIIC__CTOR_1_OFFSET))(this, GNAPANHMBHO);
	}

	/*
	::System::Boolean Equals(::GGDFJOBIIIC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::GGDFJOBIIIC PCFDCCAFEGO, ::GGDFJOBIIIC MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::GGDFJOBIIIC, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::GGDFJOBIIIC HGNEECBEHOO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::GGDFJOBIIIC(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_HGNEECBEHOO_OFFSET))(GKLLGGAELNG);
	}
	*/

	/*
	static ::GGDFJOBIIIC HGNEECBEHOO_1(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::GGDFJOBIIIC(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_HGNEECBEHOO_1_OFFSET))(GNAPANHMBHO);
	}
	*/

	::System::Boolean LGLNOHHMOPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_LGLNOHHMOPH_OFFSET))(this);
	}

	::CNCEDJHGFGO* KBDHHFFANIK()
	{
		return ((::CNCEDJHGFGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_KBDHHFFANIK_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_FPEIIECBFJL_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::GGDFJOBIIIC PCFDCCAFEGO, ::GGDFJOBIIIC MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::GGDFJOBIIIC, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean ENMEIAPCLAN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_ENMEIAPCLAN_OFFSET))(this);
	}

	::UnityEngine::Vector3 NGBLMPMKCLG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_NGBLMPMKCLG_OFFSET))(this);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_JJCHOBDAPPK_OFFSET))(this);
	}

	::UnityEngine::Vector3 KIDGMANIPED()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_KIDGMANIPED_OFFSET))(this);
	}

	::UnityEngine::Vector3 CDJKCOPJKNJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_CDJKCOPJKNJ_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* CONMGEAGAIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_CONMGEAGAIP_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::GGDFJOBIIIC FKKNGGLHOEI()
	{
		return ((::GGDFJOBIIIC(*)())((::PBYTE)hIl2Cpp + GGDFJOBIIIC_FKKNGGLHOEI_OFFSET))();
	}
	*/

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_JNAMGHCJDAL_OFFSET))(this);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_PFNHGPFCJCD_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_FAJLNNBEMEJ_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* MDGEAPIIHMM()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_MDGEAPIIHMM_OFFSET))(this);
	}

	::UnityEngine::Vector3 GEILFEOFPDG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_GEILFEOFPDG_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDFJOBIIIC_OCBKAGJIFII_OFFSET))(this);
	}
};
