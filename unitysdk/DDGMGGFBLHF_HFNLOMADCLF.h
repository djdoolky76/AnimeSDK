#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DDGMGGFBLHF_HFNLOMADCLF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x17C06440)
#define DDGMGGFBLHF_HFNLOMADCLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C06430)

inline static constexpr unsigned int DDGMGGFBLHF_HFNLOMADCLF_TypeDefinitionIndex = 44368;

class DDGMGGFBLHF_HFNLOMADCLF : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGMGGFBLHF_HFNLOMADCLF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGMGGFBLHF_HFNLOMADCLF_EPOHBLMEBHH_OFFSET))(this);
	}
};
