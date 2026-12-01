#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PLKHJPLMHIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA87E80)

inline static constexpr unsigned int PLKHJPLMHIG_TypeDefinitionIndex = 73895;

class PLKHJPLMHIG : public ::System::Object
{
public:
	::System::String* EGNBDJNLLOL; // 0x10
	::System::Boolean IDLHEEFNMFD; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 JCNKDMKBGEH; // 0x1C
	::System::Int32 KGNBMBNIONF; // 0x20
	::MoleMole::Config::ScreenEffectType CJNEDLLNAHD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKHJPLMHIG__CTOR_OFFSET))(this);
	}
};
