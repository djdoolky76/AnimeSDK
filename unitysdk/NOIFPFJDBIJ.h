#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NOIFPFJDBIJ_CAAEEMPBGJH_OFFSET UNITYSDK_OFFSET(0x646BF0)
#define NOIFPFJDBIJ_GFNINKOOCOC_OFFSET UNITYSDK_OFFSET(0x646A20)
#define NOIFPFJDBIJ_GIIJGNMILID_OFFSET UNITYSDK_OFFSET(0x646920)
#define NOIFPFJDBIJ_HBKNIEPMCJM_OFFSET UNITYSDK_OFFSET(0x646B00)
#define NOIFPFJDBIJ_IBMFLHAAHPF_OFFSET UNITYSDK_OFFSET(0x646D10)
#define NOIFPFJDBIJ_JCMBAOHPBFN_OFFSET UNITYSDK_OFFSET(0x646B10)
#define NOIFPFJDBIJ_OIAAALIPOJM_OFFSET UNITYSDK_OFFSET(0x107EAE80)

inline static constexpr unsigned int NOIFPFJDBIJ_TypeDefinitionIndex = 68317;

struct alignas(4) NOIFPFJDBIJ
{
	::UnityEngine::Vector3 JODCPEHFEHE; // 0x10
	::UnityEngine::Vector3 GKEJKHLDMJA; // 0x1C
	::UnityEngine::Vector3 EOLEMNBEEBL; // 0x28
	::UnityEngine::Vector3 BBBDGHDDJBK; // 0x34
	::UnityEngine::Vector3 GLEMIOLGEBE; // 0x40
	::UnityEngine::Vector3 MJDJOFCIGNB; // 0x4C
	::UnityEngine::Vector3 FAIDCMDEBMP; // 0x58
	::System::Single BFADCKOIKIH; // 0x64
	::System::Single EDDBMMKKOGL; // 0x68
	::System::Single NGLMNPJCHPO; // 0x6C
	::System::Single GMJJAJINEBM; // 0x70
	::System::Single IANMJJGALFK; // 0x74
	::UnityEngine::Vector3 LOGPMMEPMHB; // 0x78
	::UnityEngine::Vector3 FAMNGFJPAHJ; // 0x84
	::UnityEngine::Vector3 NANIDEAGJPO; // 0x90
	::System::Boolean DPEFDBFAKFL; // 0x9C
	::System::Boolean NDGNIFPCJPO; // 0x9D

	::UnityEngine::Vector3 GIIJGNMILID()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_GIIJGNMILID_OFFSET))(this);
	}

	::UnityEngine::Vector3 GFNINKOOCOC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_GFNINKOOCOC_OFFSET))(this);
	}

	::System::Void HBKNIEPMCJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_HBKNIEPMCJM_OFFSET))(this);
	}

	::UnityEngine::Vector3 JCMBAOHPBFN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_JCMBAOHPBFN_OFFSET))(this);
	}

	/*
	static ::System::Void OIAAALIPOJM(::NOIFPFJDBIJ& BELGENDNIIA, ::NOIFPFJDBIJ& DIFCPFIBDIH, ::NOIFPFJDBIJ& KGMDNMEJOKP, ::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::NOIFPFJDBIJ&, ::NOIFPFJDBIJ&, ::NOIFPFJDBIJ&, ::System::Single))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_OIAAALIPOJM_OFFSET))(BELGENDNIIA, DIFCPFIBDIH, KGMDNMEJOKP, MKGFMOECJJN);
	}
	*/

	/*
	::System::Void CAAEEMPBGJH(::NOIFPFJDBIJ& KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_CAAEEMPBGJH_OFFSET))(this, KDGLIEKCDJB);
	}
	*/

	::UnityEngine::Vector3 IBMFLHAAHPF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIFPFJDBIJ_IBMFLHAAHPF_OFFSET))(this);
	}
};
