#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CIDPODJEBLI_EIBNNPEKAJF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1D6AD490)
#define CIDPODJEBLI_EIBNNPEKAJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AD480)

inline static constexpr unsigned int CIDPODJEBLI_EIBNNPEKAJF_TypeDefinitionIndex = 43440;

class CIDPODJEBLI_EIBNNPEKAJF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDPODJEBLI_EIBNNPEKAJF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDPODJEBLI_EIBNNPEKAJF_EPOHBLMEBHH_OFFSET))(this);
	}
};
