#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class String; }

#define ACHNDGNCMIG_MIKHLDKKDLL__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int ACHNDGNCMIG_MIKHLDKKDLL_TypeDefinitionIndex = 87420;

struct alignas(8) ACHNDGNCMIG_MIKHLDKKDLL
{
	::System::String* KJFJNLBLHDK; // 0x10
	::System::Action* LJPMHJNMDGM; // 0x18

	::System::Void _ctor(::System::String* KJFJNLBLHDK, ::System::Action* LJPMHJNMDGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + ACHNDGNCMIG_MIKHLDKKDLL__CTOR_OFFSET))(this, KJFJNLBLHDK, LJPMHJNMDGM);
	}
};
