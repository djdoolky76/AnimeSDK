#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDFNGLLFEOD_IMGKGGEMBEG;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define KDFNGLLFEOD_GPPDNJMBAGA_KHDGOILFCGL_OFFSET UNITYSDK_OFFSET(0x14AC4CF0)
#define KDFNGLLFEOD_GPPDNJMBAGA__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC4CE0)

inline static constexpr unsigned int KDFNGLLFEOD_GPPDNJMBAGA_TypeDefinitionIndex = 45722;

class KDFNGLLFEOD_GPPDNJMBAGA : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10
	::KDFNGLLFEOD_IMGKGGEMBEG* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GPPDNJMBAGA__CTOR_OFFSET))(this);
	}

	::System::Void KHDGOILFCGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GPPDNJMBAGA_KHDGOILFCGL_OFFSET))(this);
	}
};
