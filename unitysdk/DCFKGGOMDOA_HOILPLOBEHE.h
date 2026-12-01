#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_HOILPLOBEHE_GICJPFFNPEC_OFFSET UNITYSDK_OFFSET(0x191F0830)
#define DCFKGGOMDOA_HOILPLOBEHE__CTOR_OFFSET UNITYSDK_OFFSET(0x191F0820)

inline static constexpr unsigned int DCFKGGOMDOA_HOILPLOBEHE_TypeDefinitionIndex = 68181;

class DCFKGGOMDOA_HOILPLOBEHE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_HOILPLOBEHE__CTOR_OFFSET))(this);
	}

	::System::Void GICJPFFNPEC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_HOILPLOBEHE_GICJPFFNPEC_OFFSET))(this, KGJJFADDCOI);
	}
};
