#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEAHFJNILBK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJNLCGCLHOO_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x11D35910)
#define LJNLCGCLHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x11D35900)

inline static constexpr unsigned int LJNLCGCLHOO_TypeDefinitionIndex = 66603;

class LJNLCGCLHOO : public ::System::Object
{
public:
	::System::Action_1<::System::UInt32>* GPCOEDMFKLG; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* GBBIHOHMMOL; // 0x18
	::System::Action* FKFEACPEDFD; // 0x20
	::System::Action* INLMGAGNJMI; // 0x28
	::System::UInt32 NAAPHHNLONB; // 0x30
	::System::Nullable_1<::System::UInt32> DBJEGLGFIPK; // 0x34
	::PEAHFJNILBK DMFGNKBDLDN; // 0x3C
	::System::UInt32 GLNHDAAKGIJ; // 0x40
	::System::Boolean PHFKEAFHPDL; // 0x44
	::System::Boolean ADPAFFCMJMA; // 0x45
	::System::Boolean OGMLFCMMAFI; // 0x46

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLCGCLHOO__CTOR_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNLCGCLHOO_IHFEMHAMIFB_OFFSET))(this);
	}
};
