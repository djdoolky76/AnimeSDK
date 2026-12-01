#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;
namespace System { class Action; }

#define IBNFLNHBEDN_CCFEDLEIBFG_CAIMNIAGNNF_OFFSET UNITYSDK_OFFSET(0x155E2960)
#define IBNFLNHBEDN_CCFEDLEIBFG_ONJBFJAOAEG_OFFSET UNITYSDK_OFFSET(0x155E28F0)
#define IBNFLNHBEDN_CCFEDLEIBFG__CTOR_OFFSET UNITYSDK_OFFSET(0x155E28E0)

inline static constexpr unsigned int IBNFLNHBEDN_CCFEDLEIBFG_TypeDefinitionIndex = 76147;

class IBNFLNHBEDN_CCFEDLEIBFG : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Action* POEFNOCKKKI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_CCFEDLEIBFG__CTOR_OFFSET))(this);
	}

	::System::Void ONJBFJAOAEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_CCFEDLEIBFG_ONJBFJAOAEG_OFFSET))(this);
	}

	::System::Void CAIMNIAGNNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_CCFEDLEIBFG_CAIMNIAGNNF_OFFSET))(this);
	}
};
