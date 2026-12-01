#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define INECDDFANPL_GGJLKCEMGKB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1A159880)
#define INECDDFANPL_GGJLKCEMGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A159870)

inline static constexpr unsigned int INECDDFANPL_GGJLKCEMGKB_TypeDefinitionIndex = 51239;

class INECDDFANPL_GGJLKCEMGKB : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INECDDFANPL_GGJLKCEMGKB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INECDDFANPL_GGJLKCEMGKB_EPOHBLMEBHH_OFFSET))(this);
	}
};
