#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAGCFNBKHLD_NAKCAEJHEFN.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class ConfigTurnBasePreviewEffect; }
namespace System { class String; }

#define FAGCFNBKHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF640)

inline static constexpr unsigned int FAGCFNBKHLD_TypeDefinitionIndex = 55718;

struct alignas(8) FAGCFNBKHLD
{
	::System::Int32 LJLHBGJCFCK; // 0x10
	::System::Int32 JDDHKMPJLEB; // 0x14
	::System::String* MKCKBMFHGOL; // 0x18
	::FAGCFNBKHLD_NAKCAEJHEFN AOMNGPFMPJK; // 0x20
	::System::Single PDOJJNMFEHJ; // 0x24
	::System::Boolean DKJMKKLLOOP; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single FIOAKBFJFLP; // 0x2C
	::MoleMole::Config::ConfigTurnBasePreviewEffect* IAOLGPLGHAJ; // 0x30

	::System::Void _ctor(::System::Int32 GFEBFGOIFMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAGCFNBKHLD__CTOR_OFFSET))(this, GFEBFGOIFMD);
	}
};
