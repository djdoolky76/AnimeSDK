#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BILIEOCLING.h"
#include "unitysdk/ENANDGIMOCE.h"
#include "unitysdk/FADAFPJNODO.h"

namespace System { class String; }

#define CCBFNHAFGEI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x18487DB0)
#define CCBFNHAFGEI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18487C40)
#define CCBFNHAFGEI_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x18487D20)
#define CCBFNHAFGEI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x18487DF0)
#define CCBFNHAFGEI_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x184876F0)
#define CCBFNHAFGEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x184877C0)
#define CCBFNHAFGEI__CTOR_OFFSET UNITYSDK_OFFSET(0x18487C30)

inline static constexpr unsigned int CCBFNHAFGEI_TypeDefinitionIndex = 61290;

class CCBFNHAFGEI : public ::FADAFPJNODO
{
public:
	::BILIEOCLING MBBNEMMLANN; // 0x10
	::ENANDGIMOCE IHNNOCKGGHO; // 0x14
	::System::Int32 JGFPBMNLKMG; // 0x18
	::System::Int32 GAOOPDGNGLK; // 0x1C
	::System::Boolean IJFPGCALPCJ; // 0x20
	::System::Boolean CFMDGNKAGGO; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNHAFGEI__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNHAFGEI_POLALEFBFPL_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNHAFGEI_TOSTRING_OFFSET))(this);
	}

	::CCBFNHAFGEI* DFKGBHLNJNB()
	{
		return ((::CCBFNHAFGEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNHAFGEI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNHAFGEI_BAFJFFOCDAC_OFFSET))(this);
	}

	static ::CCBFNHAFGEI* FMPEKGHEDAM()
	{
		return ((::CCBFNHAFGEI*(*)())((::PBYTE)hIl2Cpp + CCBFNHAFGEI_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNHAFGEI_PKBFKEOLKMJ_OFFSET))(this);
	}
};
