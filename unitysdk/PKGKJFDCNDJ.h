#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIDIMGLGJNE;
namespace System { class Action; }

#define PKGKJFDCNDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13132760)

inline static constexpr unsigned int PKGKJFDCNDJ_TypeDefinitionIndex = 93568;

class PKGKJFDCNDJ : public ::System::Object
{
public:
	::EIDIMGLGJNE* ICNPCFMKNBN; // 0x10
	::System::Action* OHFHDLFJHJE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGKJFDCNDJ__CTOR_OFFSET))(this);
	}
};
