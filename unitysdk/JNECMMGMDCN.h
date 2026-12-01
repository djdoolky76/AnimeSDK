#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
class NPMDJLIFFLE;

#define JNECMMGMDCN_AGGGHDBDKCA_OFFSET UNITYSDK_OFFSET(0x84B260)
#define JNECMMGMDCN_BMBFHEAENFL_OFFSET UNITYSDK_OFFSET(0x84B140)
#define JNECMMGMDCN_CCNBIGNGEKE_OFFSET UNITYSDK_OFFSET(0x84ADE0)
#define JNECMMGMDCN_COCPCCJNJNK_OFFSET UNITYSDK_OFFSET(0x84AD00)
#define JNECMMGMDCN_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x84AFC0)
#define JNECMMGMDCN_EKJEMGOJJGI_OFFSET UNITYSDK_OFFSET(0x84AFA0)
#define JNECMMGMDCN_FLLFAINKAGM_OFFSET UNITYSDK_OFFSET(0x84AED0)
#define JNECMMGMDCN_HMDADAKIMBN_OFFSET UNITYSDK_OFFSET(0x84ADC0)
#define JNECMMGMDCN_INOFMBJIAOP_OFFSET UNITYSDK_OFFSET(0x84B210)
#define JNECMMGMDCN_IPBDECEPHBK_OFFSET UNITYSDK_OFFSET(0x84AA60)
#define JNECMMGMDCN_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x84B240)
#define JNECMMGMDCN_JMLHCAJOOFA_OFFSET UNITYSDK_OFFSET(0x84AE10)
#define JNECMMGMDCN_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x84AF80)
#define JNECMMGMDCN_MDDPLGLLBEE_OFFSET UNITYSDK_OFFSET(0x84B160)
#define JNECMMGMDCN_MMCJFEEGFDD_OFFSET UNITYSDK_OFFSET(0x84AFF0)
#define JNECMMGMDCN_MNEEHHCFCCJ_OFFSET UNITYSDK_OFFSET(0x84AB00)
#define JNECMMGMDCN_NOFHBMPGHOL_OFFSET UNITYSDK_OFFSET(0x84AC60)
#define JNECMMGMDCN_OKMMPDHKEJI_OFFSET UNITYSDK_OFFSET(0x84ABB0)
#define JNECMMGMDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x3D7110)

inline static constexpr unsigned int JNECMMGMDCN_TypeDefinitionIndex = 50917;

struct alignas(8) JNECMMGMDCN
{
	::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> LFDGPJGBFKL; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> MDPPNANFLOE; // 0x20

	::System::Void _ctor(::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> FODIDGENBFJ, ::Unity::Collections::NativeList_1<::BHOMFPMBKEO> KOIIDFCIGHK)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32>, ::Unity::Collections::NativeList_1<::BHOMFPMBKEO>))((::PBYTE)hIl2Cpp + JNECMMGMDCN__CTOR_OFFSET))(this, FODIDGENBFJ, KOIIDFCIGHK);
	}

	::UnityEngine::Quaternion IPBDECEPHBK(::BDAAJLIICMM* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::BDAAJLIICMM*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_IPBDECEPHBK_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 MNEEHHCFCCJ(::BDAAJLIICMM* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::BDAAJLIICMM*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_MNEEHHCFCCJ_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 OKMMPDHKEJI(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_OKMMPDHKEJI_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Quaternion NOFHBMPGHOL(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_NOFHBMPGHOL_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 COCPCCJNJNK(::BDAAJLIICMM* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::BDAAJLIICMM*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_COCPCCJNJNK_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 HMDADAKIMBN(::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_HMDADAKIMBN_OFFSET))(this, ACLPLFDJBAI);
	}

	::System::Void CCNBIGNGEKE(::System::Int32 ACLPLFDJBAI, ::UnityEngine::Vector3 AMNNLLBODIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNECMMGMDCN_CCNBIGNGEKE_OFFSET))(this, ACLPLFDJBAI, AMNNLLBODIG);
	}

	::BHOMFPMBKEO& JMLHCAJOOFA(::System::Int32 ACLPLFDJBAI)
	{
		return ((::BHOMFPMBKEO&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_JMLHCAJOOFA_OFFSET))(this, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 FLLFAINKAGM(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_FLLFAINKAGM_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL(::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_JNAMGHCJDAL_OFFSET))(this, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 EKJEMGOJJGI(::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_EKJEMGOJJGI_OFFSET))(this, ACLPLFDJBAI);
	}

	::System::Void DPAAKEIEDBH(::System::Int32 ACLPLFDJBAI, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNECMMGMDCN_DPAAKEIEDBH_OFFSET))(this, ACLPLFDJBAI, FAMHCMKDHNF);
	}

	::UnityEngine::Vector3 MMCJFEEGFDD(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_MMCJFEEGFDD_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 BMBFHEAENFL(::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_BMBFHEAENFL_OFFSET))(this, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 MDDPLGLLBEE(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_MDDPLGLLBEE_OFFSET))(this, OFBIHBJCLGD, ACLPLFDJBAI);
	}

	::System::Void INOFMBJIAOP(::System::Int32 ACLPLFDJBAI, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JNECMMGMDCN_INOFMBJIAOP_OFFSET))(this, ACLPLFDJBAI, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_JJCHOBDAPPK_OFFSET))(this, ACLPLFDJBAI);
	}

	::UnityEngine::Vector3 AGGGHDBDKCA(::System::Int32 ACLPLFDJBAI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNECMMGMDCN_AGGGHDBDKCA_OFFSET))(this, ACLPLFDJBAI);
	}
};
