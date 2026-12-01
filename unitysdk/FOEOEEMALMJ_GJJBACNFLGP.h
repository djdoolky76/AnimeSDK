#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FOEOEEMALMJ_GJJBACNFLGP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x18EC1190)
#define FOEOEEMALMJ_GJJBACNFLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC1180)

inline static constexpr unsigned int FOEOEEMALMJ_GJJBACNFLGP_TypeDefinitionIndex = 83436;

class FOEOEEMALMJ_GJJBACNFLGP : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_GJJBACNFLGP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_GJJBACNFLGP_EPOHBLMEBHH_OFFSET))(this);
	}
};
