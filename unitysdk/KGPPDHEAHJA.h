#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"

class ALLBJJHGHED;
class AOFFDPLOJDB;
class GNNOEEJEFBH;

#define KGPPDHEAHJA_DIDKAMHAIBC_OFFSET UNITYSDK_OFFSET(0x17E71A60)
#define KGPPDHEAHJA_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x17E70F80)
#define KGPPDHEAHJA_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x17E71B30)
#define KGPPDHEAHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E70EC0)

inline static constexpr unsigned int KGPPDHEAHJA_TypeDefinitionIndex = 91772;

class KGPPDHEAHJA : public ::AIOBGBOINMH
{
public:
	::AOFFDPLOJDB* GKLCKICGAJM; // 0x50
	::GNNOEEJEFBH* GOEHPMHNPGG; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + KGPPDHEAHJA__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void DIDKAMHAIBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA_DIDKAMHAIBC_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA_HFCNJDJPENO_OFFSET))(this);
	}
};
