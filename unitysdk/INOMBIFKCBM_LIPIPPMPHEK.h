#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOMBIFKCBM;
namespace System { class Action; }

#define INOMBIFKCBM_LIPIPPMPHEK_AOGPKEOGKLG_OFFSET UNITYSDK_OFFSET(0x1484C760)
#define INOMBIFKCBM_LIPIPPMPHEK_LLCBPEPFOND_OFFSET UNITYSDK_OFFSET(0x1484C7A0)
#define INOMBIFKCBM_LIPIPPMPHEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1484C750)

inline static constexpr unsigned int INOMBIFKCBM_LIPIPPMPHEK_TypeDefinitionIndex = 90725;

class INOMBIFKCBM_LIPIPPMPHEK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::INOMBIFKCBM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_LIPIPPMPHEK__CTOR_OFFSET))(this);
	}

	::System::Void AOGPKEOGKLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_LIPIPPMPHEK_AOGPKEOGKLG_OFFSET))(this);
	}

	::System::Void LLCBPEPFOND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_LIPIPPMPHEK_LLCBPEPFOND_OFFSET))(this);
	}
};
