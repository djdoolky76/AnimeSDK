#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E37045513F56BC63_FailReason.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define F328CCD785C33680_E1AAA98AB1E73C66_E41DF1B39F340DEA_OFFSET UNITYSDK_OFFSET(0xA14F680)
#define F328CCD785C33680_E1AAA98AB1E73C66__CTOR_OFFSET UNITYSDK_OFFSET(0xA14F670)

inline static constexpr unsigned int F328CCD785C33680_E1AAA98AB1E73C66_TypeDefinitionIndex = 23929;

class F328CCD785C33680_E1AAA98AB1E73C66 : public ::System::Object
{
public:
	::System::Action* EFD8455052ECA58F; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F328CCD785C33680_E1AAA98AB1E73C66__CTOR_OFFSET))(this);
	}

	::System::Void E41DF1B39F340DEA(::E37045513F56BC63_FailReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::E37045513F56BC63_FailReason))((::PBYTE)hIl2Cpp + F328CCD785C33680_E1AAA98AB1E73C66_E41DF1B39F340DEA_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
