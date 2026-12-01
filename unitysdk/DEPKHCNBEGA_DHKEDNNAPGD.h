#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DEPKHCNBEGA_DHKEDNNAPGD_EAKNAOJJGED_OFFSET UNITYSDK_OFFSET(0x192F8010)
#define DEPKHCNBEGA_DHKEDNNAPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x192F8000)

inline static constexpr unsigned int DEPKHCNBEGA_DHKEDNNAPGD_TypeDefinitionIndex = 47404;

class DEPKHCNBEGA_DHKEDNNAPGD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_DHKEDNNAPGD__CTOR_OFFSET))(this);
	}

	::System::Void EAKNAOJJGED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_DHKEDNNAPGD_EAKNAOJJGED_OFFSET))(this);
	}
};
