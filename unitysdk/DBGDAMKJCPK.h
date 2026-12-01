#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define DBGDAMKJCPK_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x15B9C4D0)
#define DBGDAMKJCPK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15B9C3B0)
#define DBGDAMKJCPK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15B9C420)
#define DBGDAMKJCPK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15B9C4C0)
#define DBGDAMKJCPK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9C480)

inline static constexpr unsigned int DBGDAMKJCPK_TypeDefinitionIndex = 69844;

class DBGDAMKJCPK
{
public:
	::System::String* KOIMBKGEENP; // 0x28
	::System::Single AJOJPAKNCHG; // 0x30
	::System::Single LCOLJGPONNO; // 0x34
	::System::Single KHLOAPJFKOF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGDAMKJCPK__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGDAMKJCPK_ONENABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGDAMKJCPK_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGDAMKJCPK_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBGDAMKJCPK_ALNPHNFEABH_OFFSET))(this);
	}
};
