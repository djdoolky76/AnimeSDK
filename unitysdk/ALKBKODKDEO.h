#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"

class ALLBJJHGHED;
class GKFLDBECDDC;

#define ALKBKODKDEO_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x17DAA040)
#define ALKBKODKDEO_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x17DAA160)
#define ALKBKODKDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17DA9FA0)

inline static constexpr unsigned int ALKBKODKDEO_TypeDefinitionIndex = 73248;

class ALKBKODKDEO : public ::AIOBGBOINMH
{
public:
	::GKFLDBECDDC* JPANJLFDHLC; // 0x50

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + ALKBKODKDEO__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKBKODKDEO_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKBKODKDEO_HFCNJDJPENO_OFFSET))(this);
	}
};
