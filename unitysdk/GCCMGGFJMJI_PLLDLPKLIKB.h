#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCMGGFJMJI;
class INBFNMJMPPE;

#define GCCMGGFJMJI_PLLDLPKLIKB_IPELGNCKJMB_OFFSET UNITYSDK_OFFSET(0x12D81640)
#define GCCMGGFJMJI_PLLDLPKLIKB_NGKMFOBGLJJ_OFFSET UNITYSDK_OFFSET(0x12D81690)
#define GCCMGGFJMJI_PLLDLPKLIKB__CTOR_OFFSET UNITYSDK_OFFSET(0x12D81580)

inline static constexpr unsigned int GCCMGGFJMJI_PLLDLPKLIKB_TypeDefinitionIndex = 72793;

class GCCMGGFJMJI_PLLDLPKLIKB : public ::System::Object
{
public:
	::INBFNMJMPPE* PHHDCIKMJBO; // 0x10
	::GCCMGGFJMJI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PLLDLPKLIKB__CTOR_OFFSET))(this);
	}

	::System::Void IPELGNCKJMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PLLDLPKLIKB_IPELGNCKJMB_OFFSET))(this);
	}

	::System::Void NGKMFOBGLJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_PLLDLPKLIKB_NGKMFOBGLJJ_OFFSET))(this);
	}
};
