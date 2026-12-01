#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JGCOOCPGMCP_EIJJBELBGJG_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1C9161B0)
#define JGCOOCPGMCP_EIJJBELBGJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9161A0)

inline static constexpr unsigned int JGCOOCPGMCP_EIJJBELBGJG_TypeDefinitionIndex = 74531;

class JGCOOCPGMCP_EIJJBELBGJG : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCOOCPGMCP_EIJJBELBGJG__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCOOCPGMCP_EIJJBELBGJG_EPOHBLMEBHH_OFFSET))(this);
	}
};
