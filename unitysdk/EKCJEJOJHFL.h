#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EKCJEJOJHFL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AC854F0)
#define EKCJEJOJHFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC854E0)

inline static constexpr unsigned int EKCJEJOJHFL_TypeDefinitionIndex = 73434;

class EKCJEJOJHFL : public ::System::Object
{
public:
	::System::String* BGMJBPILAPC; // 0x10
	::System::Single CHBEBLLOPEK; // 0x18
	::System::Single PNIBKPOALDP; // 0x1C
	::System::Single PAIKLLFLKOJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJEJOJHFL__CTOR_OFFSET))(this);
	}

	::EKCJEJOJHFL* DFKGBHLNJNB()
	{
		return ((::EKCJEJOJHFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJEJOJHFL_DFKGBHLNJNB_OFFSET))(this);
	}
};
