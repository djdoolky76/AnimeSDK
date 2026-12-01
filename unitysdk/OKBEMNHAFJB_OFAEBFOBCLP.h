#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OKBEMNHAFJB_OFAEBFOBCLP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15903130)
#define OKBEMNHAFJB_OFAEBFOBCLP__CTOR_OFFSET UNITYSDK_OFFSET(0x15903120)

inline static constexpr unsigned int OKBEMNHAFJB_OFAEBFOBCLP_TypeDefinitionIndex = 66138;

class OKBEMNHAFJB_OFAEBFOBCLP : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_OFAEBFOBCLP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEMNHAFJB_OFAEBFOBCLP_EPOHBLMEBHH_OFFSET))(this);
	}
};
