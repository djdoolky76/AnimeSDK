#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LKLJKCBHKLA_OKDFOPKLLJE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1AFCC9E0)
#define LKLJKCBHKLA_OKDFOPKLLJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCC9D0)

inline static constexpr unsigned int LKLJKCBHKLA_OKDFOPKLLJE_TypeDefinitionIndex = 77407;

class LKLJKCBHKLA_OKDFOPKLLJE : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_OKDFOPKLLJE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLJKCBHKLA_OKDFOPKLLJE_EPOHBLMEBHH_OFFSET))(this);
	}
};
