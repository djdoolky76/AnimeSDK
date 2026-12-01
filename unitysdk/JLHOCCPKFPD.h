#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::MonoEffectContrllerModule { class PerlinNoiseConfig; }

#define JLHOCCPKFPD_LLHLAHHBBKD_OFFSET UNITYSDK_OFFSET(0x15B30D10)
#define JLHOCCPKFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15B30D00)

inline static constexpr unsigned int JLHOCCPKFPD_TypeDefinitionIndex = 85993;

class JLHOCCPKFPD : public ::System::Object
{
public:
	::MoleMole::MonoEffectContrllerModule::PerlinNoiseConfig* LJCBHDIOOEK; // 0x10
	::System::Int32 AJBDEJEPCCO; // 0x18
	::UnityEngine::Vector3 BNFGCAMDMPM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHOCCPKFPD__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 LLHLAHHBBKD(::UnityEngine::Vector3 MCHEHODNJPD, ::System::Single NBEGCDAHBFN, ::System::Single HIBNAJEGKIK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JLHOCCPKFPD_LLHLAHHBBKD_OFFSET))(this, MCHEHODNJPD, NBEGCDAHBFN, HIBNAJEGKIK);
	}
};
