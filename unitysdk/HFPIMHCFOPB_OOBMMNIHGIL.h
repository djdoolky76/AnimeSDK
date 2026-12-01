#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class HFPIMHCFOPB;
namespace System { class String; }

#define HFPIMHCFOPB_OOBMMNIHGIL_INVOKE_OFFSET UNITYSDK_OFFSET(0x7F4EF0)

inline static constexpr unsigned int HFPIMHCFOPB_OOBMMNIHGIL_TypeDefinitionIndex = 45362;

struct alignas(8) HFPIMHCFOPB_OOBMMNIHGIL
{
	::HFPIMHCFOPB* JEOMDOKFLOC; // 0x10
	::System::String* NGPODGLHJCJ; // 0x18
	::System::Boolean LKLEBDMAJDO; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 CHMIPJGOCAO; // 0x24

	::System::Void Invoke(::System::String* JKPKOLGAMFD, ::MoleMole::EntityHandle OGHHLFPJODA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_OOBMMNIHGIL_INVOKE_OFFSET))(this, JKPKOLGAMFD, OGHHLFPJODA);
	}
};
