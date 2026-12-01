#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animator; }

#define JIKECHFNKFL_BABOEHNBELB_OLOCMLDEAKD_OFFSET UNITYSDK_OFFSET(0x1C9209E0)
#define JIKECHFNKFL_BABOEHNBELB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9209D0)

inline static constexpr unsigned int JIKECHFNKFL_BABOEHNBELB_TypeDefinitionIndex = 57443;

class JIKECHFNKFL_BABOEHNBELB : public ::System::Object
{
public:
	::System::String* IPJGJBFAGCC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BABOEHNBELB__CTOR_OFFSET))(this);
	}

	::System::Void OLOCMLDEAKD(::UnityEngine::Animator* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BABOEHNBELB_OLOCMLDEAKD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
