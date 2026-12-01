#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFMEBNHHCDP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MGEKAMGBCCL.h"

class CGKHKPFHPAE;

#define ENMEJOOPICN_ADICFOPJIBO_OFFSET UNITYSDK_OFFSET(0x16225070)
#define ENMEJOOPICN_DOMHAGGCLBP_OFFSET UNITYSDK_OFFSET(0x16224F80)
#define ENMEJOOPICN_IOHIOPCDCBF_OFFSET UNITYSDK_OFFSET(0x16225000)
#define ENMEJOOPICN_JNKGPKKGAGE_OFFSET UNITYSDK_OFFSET(0x16224F90)
#define ENMEJOOPICN_LBDICNFLILM_OFFSET UNITYSDK_OFFSET(0x16225060)
#define ENMEJOOPICN__CTOR_OFFSET UNITYSDK_OFFSET(0x16225050)

inline static constexpr unsigned int ENMEJOOPICN_TypeDefinitionIndex = 67421;

class ENMEJOOPICN : public ::System::Object
{
public:
	::UnityEngine::Vector3 _GEOGBOOHEBN_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMEJOOPICN__CTOR_OFFSET))(this);
	}

	::DFMEBNHHCDP DOMHAGGCLBP()
	{
		return ((::DFMEBNHHCDP(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMEJOOPICN_DOMHAGGCLBP_OFFSET))(this);
	}

	::CGKHKPFHPAE* JNKGPKKGAGE(::MGEKAMGBCCL BCHICEFAALO)
	{
		return ((::CGKHKPFHPAE*(*)(::PVOID, ::MGEKAMGBCCL))((::PBYTE)hIl2Cpp + ENMEJOOPICN_JNKGPKKGAGE_OFFSET))(this, BCHICEFAALO);
	}

	::System::Void IOHIOPCDCBF(::CGKHKPFHPAE* DIFMLICNKEM)
	{
		return ((::System::Void(*)(::PVOID, ::CGKHKPFHPAE*))((::PBYTE)hIl2Cpp + ENMEJOOPICN_IOHIOPCDCBF_OFFSET))(this, DIFMLICNKEM);
	}

	::System::Void LBDICNFLILM(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ENMEJOOPICN_LBDICNFLILM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 ADICFOPJIBO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMEJOOPICN_ADICFOPJIBO_OFFSET))(this);
	}
};
