#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLAOPPAOHHM;
namespace UnityEngine { class AnimationCurve; }

#define GLAOPPAOHHM_BPHLAHGLOKB_AFLFPDENFFF_OFFSET UNITYSDK_OFFSET(0x13CB1230)
#define GLAOPPAOHHM_BPHLAHGLOKB_LLPEIGIFABC_OFFSET UNITYSDK_OFFSET(0x13CB0F20)
#define GLAOPPAOHHM_BPHLAHGLOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB0F10)

inline static constexpr unsigned int GLAOPPAOHHM_BPHLAHGLOKB_TypeDefinitionIndex = 65939;

class GLAOPPAOHHM_BPHLAHGLOKB : public ::System::Object
{
public:
	::GLAOPPAOHHM* FNBOEMNMCMG; // 0x10
	::UnityEngine::AnimationCurve* KBEDEMDABFO; // 0x18
	::System::Single ANPKCMOAAFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_BPHLAHGLOKB__CTOR_OFFSET))(this);
	}

	::System::Void LLPEIGIFABC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_BPHLAHGLOKB_LLPEIGIFABC_OFFSET))(this);
	}

	::System::Void AFLFPDENFFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_BPHLAHGLOKB_AFLFPDENFFF_OFFSET))(this);
	}
};
