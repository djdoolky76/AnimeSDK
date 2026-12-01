#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define NNGPIFLPLGF_MLJGILKOGGB_GFICFAEAJBJ_OFFSET UNITYSDK_OFFSET(0x107E55F0)
#define NNGPIFLPLGF_MLJGILKOGGB_PKIFPBEPJBO_OFFSET UNITYSDK_OFFSET(0x107E55A0)
#define NNGPIFLPLGF_MLJGILKOGGB__CTOR_OFFSET UNITYSDK_OFFSET(0x107E5590)

inline static constexpr unsigned int NNGPIFLPLGF_MLJGILKOGGB_TypeDefinitionIndex = 88848;

class NNGPIFLPLGF_MLJGILKOGGB : public ::System::Object
{
public:
	::UnityEngine::RectTransform* JJDCKNKIIBP; // 0x10
	::System::Single FEFLDILBLMD; // 0x18
	::UnityEngine::Vector2 OFPKANOIGHM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MLJGILKOGGB__CTOR_OFFSET))(this);
	}

	::System::Void PKIFPBEPJBO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MLJGILKOGGB_PKIFPBEPJBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single GFICFAEAJBJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MLJGILKOGGB_GFICFAEAJBJ_OFFSET))(this);
	}
};
