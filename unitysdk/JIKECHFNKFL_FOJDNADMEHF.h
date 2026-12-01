#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animator; }

#define JIKECHFNKFL_FOJDNADMEHF_GNGCNPNADMP_OFFSET UNITYSDK_OFFSET(0x19EDDD00)
#define JIKECHFNKFL_FOJDNADMEHF__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDDCF0)

inline static constexpr unsigned int JIKECHFNKFL_FOJDNADMEHF_TypeDefinitionIndex = 57414;

class JIKECHFNKFL_FOJDNADMEHF : public ::System::Object
{
public:
	::System::String* IPJGJBFAGCC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_FOJDNADMEHF__CTOR_OFFSET))(this);
	}

	::System::Void GNGCNPNADMP(::UnityEngine::Animator* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL_FOJDNADMEHF_GNGCNPNADMP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
