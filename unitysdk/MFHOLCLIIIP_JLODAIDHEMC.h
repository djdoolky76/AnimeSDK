#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MFHOLCLIIIP_JLODAIDHEMC_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15D58030)
#define MFHOLCLIIIP_JLODAIDHEMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D58020)

inline static constexpr unsigned int MFHOLCLIIIP_JLODAIDHEMC_TypeDefinitionIndex = 39543;

class MFHOLCLIIIP_JLODAIDHEMC : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_JLODAIDHEMC__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHOLCLIIIP_JLODAIDHEMC_EPOHBLMEBHH_OFFSET))(this);
	}
};
