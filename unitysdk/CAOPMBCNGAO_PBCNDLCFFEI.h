#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CAOPMBCNGAO_PBCNDLCFFEI_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1748C4F0)
#define CAOPMBCNGAO_PBCNDLCFFEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1748C4E0)

inline static constexpr unsigned int CAOPMBCNGAO_PBCNDLCFFEI_TypeDefinitionIndex = 80434;

class CAOPMBCNGAO_PBCNDLCFFEI : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Action* KDIGOLHHNFB; // 0x28
	::System::Int32 IOOINAFEACL; // 0x30
	::System::Single MCNEKGJFPEL; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_PBCNDLCFFEI__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_PBCNDLCFFEI_EPOHBLMEBHH_OFFSET))(this);
	}
};
