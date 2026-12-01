#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BCMGCAENBOG_GEHJDOGHKKB_LADIMMCFFAC_OFFSET UNITYSDK_OFFSET(0x13AA8610)
#define BCMGCAENBOG_GEHJDOGHKKB__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA8600)

inline static constexpr unsigned int BCMGCAENBOG_GEHJDOGHKKB_TypeDefinitionIndex = 47895;

class BCMGCAENBOG_GEHJDOGHKKB : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FMCGPINOEPE; // 0x10
	::System::String* HHMFIJEFEPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMGCAENBOG_GEHJDOGHKKB__CTOR_OFFSET))(this);
	}

	::System::Void LADIMMCFFAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMGCAENBOG_GEHJDOGHKKB_LADIMMCFFAC_OFFSET))(this);
	}
};
