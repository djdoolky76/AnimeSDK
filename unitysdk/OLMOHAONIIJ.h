#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define OLMOHAONIIJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7EE720)
#define OLMOHAONIIJ_EJEBCOMENFJ_OFFSET UNITYSDK_OFFSET(0x7EE980)
#define OLMOHAONIIJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EE260)
#define OLMOHAONIIJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE0D0)
#define OLMOHAONIIJ_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x15E11E00)
#define OLMOHAONIIJ_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x4211D0)
#define OLMOHAONIIJ_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x15E12460)
#define OLMOHAONIIJ_GEEFGMPCMOO_OFFSET UNITYSDK_OFFSET(0x15E12000)
#define OLMOHAONIIJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EE270)
#define OLMOHAONIIJ_GMGHEOOKDFG_OFFSET UNITYSDK_OFFSET(0x7EE7B0)
#define OLMOHAONIIJ_HBAPFKPKCFE_OFFSET UNITYSDK_OFFSET(0x7EE4F0)
#define OLMOHAONIIJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EE6B0)
#define OLMOHAONIIJ_JOMCAJEMILL_OFFSET UNITYSDK_OFFSET(0x7EE610)
#define OLMOHAONIIJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EE5A0)
#define OLMOHAONIIJ_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x396880)
#define OLMOHAONIIJ_OIGKABDJECG_OFFSET UNITYSDK_OFFSET(0x7EE360)
#define OLMOHAONIIJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE350)
#define OLMOHAONIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x3A1C10)

inline static constexpr unsigned int OLMOHAONIIJ_TypeDefinitionIndex = 80102;

struct alignas(4) OLMOHAONIIJ
{
	::UnityEngine::Vector3 _BNALAFEJGBN_k__BackingField; // 0x10
	::UnityEngine::Quaternion _LFGHFAJMFHO_k__BackingField; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + OLMOHAONIIJ__CTOR_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_OHJECOFEGBE_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_FPEIIECBFJL_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::OLMOHAONIIJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OLMOHAONIIJ))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OLMOHAONIIJ PCFDCCAFEGO, ::OLMOHAONIIJ MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::OLMOHAONIIJ, ::OLMOHAONIIJ))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::OLMOHAONIIJ GEEFGMPCMOO(::UnityEngine::Transform* FMFNCMCILOL)
	{
		return ((::OLMOHAONIIJ(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_GEEFGMPCMOO_OFFSET))(FMFNCMCILOL);
	}
	*/

	::UnityEngine::Vector3 OIGKABDJECG(::UnityEngine::Vector3& PFMHOOFADKP)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_OIGKABDJECG_OFFSET))(this, PFMHOOFADKP);
	}

	/*
	::OLMOHAONIIJ HBAPFKPKCFE(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::OLMOHAONIIJ(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_HBAPFKPKCFE_OFFSET))(this, FAMHCMKDHNF);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::OLMOHAONIIJ PCFDCCAFEGO, ::OLMOHAONIIJ MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::OLMOHAONIIJ, ::OLMOHAONIIJ))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	::OLMOHAONIIJ JOMCAJEMILL(::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::OLMOHAONIIJ(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_JOMCAJEMILL_OFFSET))(this, GPFCLIJHAMB);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::UnityEngine::Vector3 GMGHEOOKDFG(::UnityEngine::Vector3& LIPOJGDPHFK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_GMGHEOOKDFG_OFFSET))(this, LIPOJGDPHFK);
	}

	::System::Void EJEBCOMENFJ(::UnityEngine::Transform* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLMOHAONIIJ_EJEBCOMENFJ_OFFSET))(this, FMFNCMCILOL);
	}
};
