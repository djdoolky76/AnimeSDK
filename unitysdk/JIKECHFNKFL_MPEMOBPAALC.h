#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
class JIKECHFNKFL_DFFANBCHGGF;
namespace System { class Action; }
namespace UnityEngine { class Animation; }

#define JIKECHFNKFL_MPEMOBPAALC_AANJPENNACD_OFFSET UNITYSDK_OFFSET(0x16B4F7D0)
#define JIKECHFNKFL_MPEMOBPAALC_JFPBEAPNIIK_OFFSET UNITYSDK_OFFSET(0x16B4F7A0)
#define JIKECHFNKFL_MPEMOBPAALC__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4F790)

inline static constexpr unsigned int JIKECHFNKFL_MPEMOBPAALC_TypeDefinitionIndex = 57461;

class JIKECHFNKFL_MPEMOBPAALC : public ::System::Object
{
public:
	::UnityEngine::Animation* HDGMIHMAIKL; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::JIKECHFNKFL_DFFANBCHGGF* JOKIHLJDNPP; // 0x20
	::JCDKDPFBJEG* ILMBBAJJKMH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MPEMOBPAALC__CTOR_OFFSET))(this);
	}

	::System::Void JFPBEAPNIIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MPEMOBPAALC_JFPBEAPNIIK_OFFSET))(this);
	}

	::System::Void AANJPENNACD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_MPEMOBPAALC_AANJPENNACD_OFFSET))(this);
	}
};
