#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAMNBJMCMFE;
class GGHGAAEGOAM;

#define GGHGAAEGOAM_GGGBJOJFLBD_AKBOIGPCJHG_OFFSET UNITYSDK_OFFSET(0x197DA7C0)
#define GGHGAAEGOAM_GGGBJOJFLBD__CTOR_OFFSET UNITYSDK_OFFSET(0x197D10C0)

inline static constexpr unsigned int GGHGAAEGOAM_GGGBJOJFLBD_TypeDefinitionIndex = 46424;

class GGHGAAEGOAM_GGGBJOJFLBD : public ::System::Object
{
public:
	::GGHGAAEGOAM* FNBOEMNMCMG; // 0x10
	::BAMNBJMCMFE* FNMJCBEAAKL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_GGGBJOJFLBD__CTOR_OFFSET))(this);
	}

	::System::Void AKBOIGPCJHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_GGGBJOJFLBD_AKBOIGPCJHG_OFFSET))(this);
	}
};
