#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/IJGKLDIBLLJ_LCIBPLJLDCE_LKFHKBKFGBD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_MBJDNODAMHJ_CFACKNKFNNM_OFFSET UNITYSDK_OFFSET(0x75D470)
#define IJGKLDIBLLJ_LCIBPLJLDCE_MBJDNODAMHJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x854070)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_MBJDNODAMHJ_TypeDefinitionIndex = 54802;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_MBJDNODAMHJ
{
	::IJGKLDIBLLJ_LCIBPLJLDCE_LKFHKBKFGBD LLPCEJCNCGL; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* OGDOENLAFHG; // 0x18
	::UnityEngine::Vector3 COPLMMKBOJB; // 0x20
	::System::Byte _padding1[0x4];
	::System::String* FADBHJFBJPL; // 0x30
	::System::String* CMNAOICGGFN; // 0x38
	::Foundation::ViewObject::GroupMemberIdentifier CNLFCIMFMGH; // 0x40

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_MBJDNODAMHJ_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean CFACKNKFNNM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_MBJDNODAMHJ_CFACKNKFNNM_OFFSET))(this);
	}
};
