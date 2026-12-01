#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NLHGDKKBLIO_EHAFNLDIMLF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x12A299C0)
#define NLHGDKKBLIO_EHAFNLDIMLF__CTOR_OFFSET UNITYSDK_OFFSET(0x12A299B0)

inline static constexpr unsigned int NLHGDKKBLIO_EHAFNLDIMLF_TypeDefinitionIndex = 72167;

class NLHGDKKBLIO_EHAFNLDIMLF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_EHAFNLDIMLF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_EHAFNLDIMLF_EPOHBLMEBHH_OFFSET))(this);
	}
};
