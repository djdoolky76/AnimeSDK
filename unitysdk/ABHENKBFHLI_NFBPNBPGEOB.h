#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ABHENKBFHLI_NFBPNBPGEOB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1B37E520)
#define ABHENKBFHLI_NFBPNBPGEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B37E510)

inline static constexpr unsigned int ABHENKBFHLI_NFBPNBPGEOB_TypeDefinitionIndex = 88154;

class ABHENKBFHLI_NFBPNBPGEOB : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHENKBFHLI_NFBPNBPGEOB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHENKBFHLI_NFBPNBPGEOB_EPOHBLMEBHH_OFFSET))(this);
	}
};
