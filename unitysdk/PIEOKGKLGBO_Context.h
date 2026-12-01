#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define PIEOKGKLGBO_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1311AEF0)

inline static constexpr unsigned int PIEOKGKLGBO_Context_TypeDefinitionIndex = 62266;

class PIEOKGKLGBO_Context : public ::MoleMole::UIControllerContextBase
{
public:
	::System::String* Title; // 0x28
	::System::Int32 SelectGroupId; // 0x30
	::System::Boolean ShowTabProg; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 FunctionId; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEOKGKLGBO_CONTEXT__CTOR_OFFSET))(this);
	}
};
