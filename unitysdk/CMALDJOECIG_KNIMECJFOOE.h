#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class CMALDJOECIG;
namespace System { class String; }

#define CMALDJOECIG_KNIMECJFOOE_INVOKE_OFFSET UNITYSDK_OFFSET(0x86D510)

inline static constexpr unsigned int CMALDJOECIG_KNIMECJFOOE_TypeDefinitionIndex = 93962;

struct alignas(8) CMALDJOECIG_KNIMECJFOOE
{
	::CMALDJOECIG* JEOMDOKFLOC; // 0x10
	::Foundation::ViewObject::ViewObjectHandle BDHNJEFFDEG; // 0x18
	::System::String* NGPODGLHJCJ; // 0x28
	::System::Boolean LKLEBDMAJDO; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 CHMIPJGOCAO; // 0x34

	::System::Void Invoke(::System::String* JKPKOLGAMFD, ::MoleMole::EntityHandle OGHHLFPJODA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CMALDJOECIG_KNIMECJFOOE_INVOKE_OFFSET))(this, JKPKOLGAMFD, OGHHLFPJODA);
	}
};
