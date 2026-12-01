#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/System/Object.h"

#define MONOUITABLESCROLLV2___C__DISPLAYCLASS871_1__CTOR_OFFSET UNITYSDK_OFFSET(0x12B84960)
#define MONOUITABLESCROLLV2___C__DISPLAYCLASS871_1__SETBINDERCREATEFUNC_B__0_OFFSET UNITYSDK_OFFSET(0x12B84970)

inline static constexpr unsigned int MonoUITableScrollV2___c__DisplayClass871_1_TypeDefinitionIndex = 41729;

template <typename T>
class MonoUITableScrollV2___c__DisplayClass871_1 : public ::System::Object
{
public:
	::System::Object* CS___8__locals1; // 0x10
	::GFFJFFCMDGN binderInfoForPreInstantiate; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2___C__DISPLAYCLASS871_1__CTOR_OFFSET))(this);
	}

	::System::Void _SetBinderCreateFunc_b__0(::System::Int32 count)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2___C__DISPLAYCLASS871_1__SETBINDERCREATEFUNC_B__0_OFFSET))(this, count);
	}
};
