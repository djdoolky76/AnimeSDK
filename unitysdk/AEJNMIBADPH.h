#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define AEJNMIBADPH_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x136E1AF0)
#define AEJNMIBADPH_HDEMFANLHCM_OFFSET UNITYSDK_OFFSET(0x136E1860)
#define AEJNMIBADPH_HNKPKHPMMDA_OFFSET UNITYSDK_OFFSET(0x136E13A0)
#define AEJNMIBADPH_JKCEMABDIMG_OFFSET UNITYSDK_OFFSET(0x136E1660)
#define AEJNMIBADPH_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x136E1850)
#define AEJNMIBADPH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x136E1350)
#define AEJNMIBADPH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x136E11E0)
#define AEJNMIBADPH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x136E15C0)
#define AEJNMIBADPH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x136E1AE0)
#define AEJNMIBADPH__CTOR_OFFSET UNITYSDK_OFFSET(0x136E1620)

inline static constexpr unsigned int AEJNMIBADPH_TypeDefinitionIndex = 96438;

class AEJNMIBADPH
{
public:
	::System::String* GLPOCJJNPEA; // 0x28
	::System::Object* NJMDPCFEENI; // 0x30
	::System::Byte _padding0[0x18];
	::System::String* ALJDEGKIINF; // 0x50
	::System::String* HGLMDFDAFJA; // 0x58
	::System::String* MFKCNBAJLKE; // 0x60
	::System::Single AMICJMCPGNK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_ONRECYCLE_OFFSET))(this);
	}

	::System::Boolean JKCEMABDIMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_JKCEMABDIMG_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Boolean HDEMFANLHCM(::UnityEngine::Vector3& NNHAAHELAIG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + AEJNMIBADPH_HDEMFANLHCM_OFFSET))(this, NNHAAHELAIG);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HNKPKHPMMDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_HNKPKHPMMDA_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJNMIBADPH_ALNPHNFEABH_OFFSET))(this);
	}
};
