#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BALBIKNBGEF_BDGJPGGDHOE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1CEA4730)
#define BALBIKNBGEF_BDGJPGGDHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA4720)

inline static constexpr unsigned int BALBIKNBGEF_BDGJPGGDHOE_TypeDefinitionIndex = 43593;

class BALBIKNBGEF_BDGJPGGDHOE : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBIKNBGEF_BDGJPGGDHOE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBIKNBGEF_BDGJPGGDHOE_EPOHBLMEBHH_OFFSET))(this);
	}
};
