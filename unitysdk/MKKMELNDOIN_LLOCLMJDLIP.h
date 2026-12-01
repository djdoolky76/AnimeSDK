#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MKKMELNDOIN_LLOCLMJDLIP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x16BB01A0)
#define MKKMELNDOIN_LLOCLMJDLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16BAF650)

inline static constexpr unsigned int MKKMELNDOIN_LLOCLMJDLIP_TypeDefinitionIndex = 73367;

class MKKMELNDOIN_LLOCLMJDLIP : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMELNDOIN_LLOCLMJDLIP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMELNDOIN_LLOCLMJDLIP_EPOHBLMEBHH_OFFSET))(this);
	}
};
