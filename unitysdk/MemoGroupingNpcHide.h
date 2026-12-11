#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingNpc.h"

#define MEMOGROUPINGNPCHIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6572C0)

inline static constexpr unsigned int MemoGroupingNpcHide_TypeDefinitionIndex = 8340;

class MemoGroupingNpcHide : public ::MemoGroupingNpc
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPCHIDE__CTOR_OFFSET))(this);
	}
};
