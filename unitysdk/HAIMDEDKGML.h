#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHJKJPDGFGC.h"
#include "unitysdk/System/Object.h"

#define HAIMDEDKGML_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x11734130)
#define HAIMDEDKGML__CTOR_OFFSET UNITYSDK_OFFSET(0x11734120)

inline static constexpr unsigned int HAIMDEDKGML_TypeDefinitionIndex = 58263;

class HAIMDEDKGML : public ::System::Object
{
public:
	::System::Int32 OBGAEGACENH; // 0x10
	::System::Int32 LGCJIIKMJEM; // 0x14
	::System::Int32 HFJEIPOHDBL; // 0x18
	::PHJKJPDGFGC JNPFHPDIJJI; // 0x1C
	::System::Int32 BJAEJJGNAMM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIMDEDKGML__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::PHJKJPDGFGC PKHKPBLHCIE, ::System::Int32 JIHDGCFLHGI, ::System::Int32 BBBGPMLAEJC)
	{
		return ((::System::Void(*)(::PVOID, ::PHJKJPDGFGC, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HAIMDEDKGML_KBMCCJFGBFI_OFFSET))(this, PKHKPBLHCIE, JIHDGCFLHGI, BBBGPMLAEJC);
	}
};
