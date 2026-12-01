#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JLFOJEFJOKO_PKDEOCMGKGB_FONMDBLCBLO_OFFSET UNITYSDK_OFFSET(0x17922200)
#define JLFOJEFJOKO_PKDEOCMGKGB__CTOR_OFFSET UNITYSDK_OFFSET(0x179221F0)

inline static constexpr unsigned int JLFOJEFJOKO_PKDEOCMGKGB_TypeDefinitionIndex = 77640;

class JLFOJEFJOKO_PKDEOCMGKGB : public ::System::Object
{
public:
	::System::Action* EEGJLNBJNBI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOJEFJOKO_PKDEOCMGKGB__CTOR_OFFSET))(this);
	}

	::System::Void FONMDBLCBLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOJEFJOKO_PKDEOCMGKGB_FONMDBLCBLO_OFFSET))(this);
	}
};
