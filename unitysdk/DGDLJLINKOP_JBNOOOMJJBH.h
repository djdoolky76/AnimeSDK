#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DGDLJLINKOP_JBNOOOMJJBH_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x17C0AEE0)
#define DGDLJLINKOP_JBNOOOMJJBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0AC50)

inline static constexpr unsigned int DGDLJLINKOP_JBNOOOMJJBH_TypeDefinitionIndex = 78919;

class DGDLJLINKOP_JBNOOOMJJBH : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDLJLINKOP_JBNOOOMJJBH__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDLJLINKOP_JBNOOOMJJBH_EPOHBLMEBHH_OFFSET))(this);
	}
};
