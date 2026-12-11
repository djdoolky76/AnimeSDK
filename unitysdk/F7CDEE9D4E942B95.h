#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"

namespace System { class Action; }

#define F7CDEE9D4E942B95_AD109ACCA60D8DE9_OFFSET UNITYSDK_OFFSET(0x98539E0)
#define F7CDEE9D4E942B95_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x9853750)
#define F7CDEE9D4E942B95_E67E68B799D5D9A4_OFFSET UNITYSDK_OFFSET(0x98534A0)
#define F7CDEE9D4E942B95_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0x9853740)
#define F7CDEE9D4E942B95_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x98535E0)
#define F7CDEE9D4E942B95__CTOR_OFFSET UNITYSDK_OFFSET(0x9853A40)

inline static constexpr unsigned int F7CDEE9D4E942B95_TypeDefinitionIndex = 21837;

class F7CDEE9D4E942B95 : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Action* BE6CAF8AE4C565CF; // 0x38
	::System::Int32 A72B05FED0F80A19; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CDEE9D4E942B95__CTOR_OFFSET))(this);
	}

	::System::Void E67E68B799D5D9A4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CDEE9D4E942B95_E67E68B799D5D9A4_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CDEE9D4E942B95_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CDEE9D4E942B95_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CDEE9D4E942B95_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Action* AD109ACCA60D8DE9()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CDEE9D4E942B95_AD109ACCA60D8DE9_OFFSET))(this);
	}
};
