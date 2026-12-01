#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/NKFHMDKHCBI.h"
#include "unitysdk/System/ValueType.h"

#define BELHAFDBBHM__CTOR_OFFSET UNITYSDK_OFFSET(0x786540)

inline static constexpr unsigned int BELHAFDBBHM_TypeDefinitionIndex = 39832;

struct alignas(4) BELHAFDBBHM
{
	::NKFHMDKHCBI HOGBGHHADNN; // 0x10
	::Foundation::ViewObject::GroupMemberIdentifier BAOJLBOPOHM; // 0x14
	::Foundation::ViewObject::GroupMemberIdentifier EGFCOHNOFNP; // 0x1C

	::System::Void _ctor(::NKFHMDKHCBI BAOFJNDGGCL, ::Foundation::ViewObject::GroupMemberIdentifier LOKLONDCGMB, ::Foundation::ViewObject::GroupMemberIdentifier KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::NKFHMDKHCBI, ::Foundation::ViewObject::GroupMemberIdentifier, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + BELHAFDBBHM__CTOR_OFFSET))(this, BAOFJNDGGCL, LOKLONDCGMB, KDGLIEKCDJB);
	}
};
