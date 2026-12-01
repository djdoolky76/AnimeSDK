#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LLLEGEDHJIG_HPIJHPOGHKF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1D587F80)
#define LLLEGEDHJIG_HPIJHPOGHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D587F60)

inline static constexpr unsigned int LLLEGEDHJIG_HPIJHPOGHKF_TypeDefinitionIndex = 91445;

class LLLEGEDHJIG_HPIJHPOGHKF : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_HPIJHPOGHKF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_HPIJHPOGHKF_EPOHBLMEBHH_OFFSET))(this);
	}
};
