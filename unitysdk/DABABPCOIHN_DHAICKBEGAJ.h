#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DABABPCOIHN_DHAICKBEGAJ_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x103F9770)
#define DABABPCOIHN_DHAICKBEGAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x103F9760)

inline static constexpr unsigned int DABABPCOIHN_DHAICKBEGAJ_TypeDefinitionIndex = 92446;

class DABABPCOIHN_DHAICKBEGAJ : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DABABPCOIHN_DHAICKBEGAJ__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DABABPCOIHN_DHAICKBEGAJ_EPOHBLMEBHH_OFFSET))(this);
	}
};
