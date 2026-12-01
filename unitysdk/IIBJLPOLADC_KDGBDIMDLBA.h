#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIBJLPOLADC;
namespace System { class Action; }

#define IIBJLPOLADC_KDGBDIMDLBA_DOLEDJDLHPL_OFFSET UNITYSDK_OFFSET(0x14BDD0E0)
#define IIBJLPOLADC_KDGBDIMDLBA_LJJFCMGHLKF_OFFSET UNITYSDK_OFFSET(0x14BDD100)
#define IIBJLPOLADC_KDGBDIMDLBA__CTOR_OFFSET UNITYSDK_OFFSET(0x14BDD0D0)

inline static constexpr unsigned int IIBJLPOLADC_KDGBDIMDLBA_TypeDefinitionIndex = 71625;

class IIBJLPOLADC_KDGBDIMDLBA : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::IIBJLPOLADC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_KDGBDIMDLBA__CTOR_OFFSET))(this);
	}

	::System::Void DOLEDJDLHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_KDGBDIMDLBA_DOLEDJDLHPL_OFFSET))(this);
	}

	::System::Void LJJFCMGHLKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_KDGBDIMDLBA_LJJFCMGHLKF_OFFSET))(this);
	}
};
