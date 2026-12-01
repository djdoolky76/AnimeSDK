#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

#define CDGKPPPFFFA_BIGABHFAPJB_APECGPACBDC_OFFSET UNITYSDK_OFFSET(0x12965B40)
#define CDGKPPPFFFA_BIGABHFAPJB__CTOR_OFFSET UNITYSDK_OFFSET(0x12961FE0)

inline static constexpr unsigned int CDGKPPPFFFA_BIGABHFAPJB_TypeDefinitionIndex = 48996;

class CDGKPPPFFFA_BIGABHFAPJB : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::UnityEngine::Events::UnityAction_1<::System::Int32>* KDIGOLHHNFB; // 0x18
	::System::Int32 NAMACAAMAII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BIGABHFAPJB__CTOR_OFFSET))(this);
	}

	::System::Void APECGPACBDC(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BIGABHFAPJB_APECGPACBDC_OFFSET))(this, OOFOCBNMLHG);
	}
};
