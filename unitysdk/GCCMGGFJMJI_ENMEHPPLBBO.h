#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCMGGFJMJI;
class INBFNMJMPPE;

#define GCCMGGFJMJI_ENMEHPPLBBO_MKCGABMHOAM_OFFSET UNITYSDK_OFFSET(0x15D0F900)
#define GCCMGGFJMJI_ENMEHPPLBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0F8F0)

inline static constexpr unsigned int GCCMGGFJMJI_ENMEHPPLBBO_TypeDefinitionIndex = 72791;

class GCCMGGFJMJI_ENMEHPPLBBO : public ::System::Object
{
public:
	::GCCMGGFJMJI* FNBOEMNMCMG; // 0x10
	::INBFNMJMPPE* PHHDCIKMJBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_ENMEHPPLBBO__CTOR_OFFSET))(this);
	}

	::System::Void MKCGABMHOAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_ENMEHPPLBBO_MKCGABMHOAM_OFFSET))(this);
	}
};
