#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x183D60F0)
#define LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x183D60E0)

inline static constexpr unsigned int LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD_TypeDefinitionIndex = 75835;

class LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* KHDCCKFHCFI; // 0x10
	::System::Action* PFMDDKMKGOI; // 0x18

	::System::Void _ctor(::System::Action_1<::System::Object*>* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD__CTOR_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD_MHPACIPADJO_OFFSET))(this);
	}
};
