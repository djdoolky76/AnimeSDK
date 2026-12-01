#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCFGHMAOPD.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define EJKMGFMECCG_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x210B5B10)
#define EJKMGFMECCG_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x210B5B00)
#define EJKMGFMECCG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x210B5AF0)
#define EJKMGFMECCG__CTOR_OFFSET UNITYSDK_OFFSET(0x210B5AB0)

inline static constexpr unsigned int EJKMGFMECCG_TypeDefinitionIndex = 29719;

class EJKMGFMECCG : public ::System::Attribute
{
public:
	::System::String* _PHHDOEPFPAK_k__BackingField; // 0x10
	::LLCFGHMAOPD AEAJEBECJKK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKMGFMECCG__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* GMEBLGEJDPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EJKMGFMECCG__CTOR_1_OFFSET))(this, GMEBLGEJDPH);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKMGFMECCG_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void NCKPPGNKPMG(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EJKMGFMECCG_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}
};
