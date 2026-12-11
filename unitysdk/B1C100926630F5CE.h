#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PerObjectShadowHandleSet.h"

class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B1C100926630F5CE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF53140)

inline static constexpr unsigned int B1C100926630F5CE_TypeDefinitionIndex = 5613;

struct alignas(8) B1C100926630F5CE
{
	::miHoYo::HYG::Entities::PerObjectShadowHandleSet B5DD76581A6FC103; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::F14153724FBB4353*>* F220279890CE477F; // 0x18
	::System::Int32 A68D656345DCC91F; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::PerObjectShadowHandleSet EDED56E235519A4C, ::System::Collections::Generic::List_1<::F14153724FBB4353*>* A5EC181AC2EC5E6E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PerObjectShadowHandleSet, ::System::Collections::Generic::List_1<::F14153724FBB4353*>*))((::PBYTE)hIl2Cpp + B1C100926630F5CE__CTOR_OFFSET))(this, EDED56E235519A4C, A5EC181AC2EC5E6E);
	}
};
