#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ALGACJNLOLJ_DFNNGHNEDOH_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x146CDA10)
#define ALGACJNLOLJ_DFNNGHNEDOH__CTOR_OFFSET UNITYSDK_OFFSET(0x146CDA00)

inline static constexpr unsigned int ALGACJNLOLJ_DFNNGHNEDOH_TypeDefinitionIndex = 51851;

class ALGACJNLOLJ_DFNNGHNEDOH : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGACJNLOLJ_DFNNGHNEDOH__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGACJNLOLJ_DFNNGHNEDOH_EPOHBLMEBHH_OFFSET))(this);
	}
};
