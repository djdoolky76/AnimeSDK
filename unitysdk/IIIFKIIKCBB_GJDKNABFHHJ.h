#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIIFKIIKCBB;

#define IIIFKIIKCBB_GJDKNABFHHJ_GDGGIDFOHNJ_OFFSET UNITYSDK_OFFSET(0x13C74AC0)
#define IIIFKIIKCBB_GJDKNABFHHJ_LADNPFMHNDM_OFFSET UNITYSDK_OFFSET(0x13C74B50)
#define IIIFKIIKCBB_GJDKNABFHHJ_LMOLDIBDEKM_OFFSET UNITYSDK_OFFSET(0x13C74A30)
#define IIIFKIIKCBB_GJDKNABFHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13C74A20)

inline static constexpr unsigned int IIIFKIIKCBB_GJDKNABFHHJ_TypeDefinitionIndex = 68506;

class IIIFKIIKCBB_GJDKNABFHHJ : public ::System::Object
{
public:
	::IIIFKIIKCBB* FNBOEMNMCMG; // 0x10
	::System::Boolean HCKFMCCMKOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIFKIIKCBB_GJDKNABFHHJ__CTOR_OFFSET))(this);
	}

	::System::Void LMOLDIBDEKM(::System::UInt32 ADBOBDKEPCE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIIFKIIKCBB_GJDKNABFHHJ_LMOLDIBDEKM_OFFSET))(this, ADBOBDKEPCE);
	}

	::System::Void GDGGIDFOHNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIFKIIKCBB_GJDKNABFHHJ_GDGGIDFOHNJ_OFFSET))(this);
	}

	::System::Void LADNPFMHNDM(::System::UInt32 EOILEDAPONH, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IIIFKIIKCBB_GJDKNABFHHJ_LADNPFMHNDM_OFFSET))(this, EOILEDAPONH, KCOOENBJFGO);
	}
};
