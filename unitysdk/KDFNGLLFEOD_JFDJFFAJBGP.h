#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDFNGLLFEOD_ONPKDDICNCE;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define KDFNGLLFEOD_JFDJFFAJBGP_PEPCFPHKIHB_OFFSET UNITYSDK_OFFSET(0x1C402AF0)
#define KDFNGLLFEOD_JFDJFFAJBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402AE0)

inline static constexpr unsigned int KDFNGLLFEOD_JFDJFFAJBGP_TypeDefinitionIndex = 45720;

class KDFNGLLFEOD_JFDJFFAJBGP : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10
	::KDFNGLLFEOD_ONPKDDICNCE* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JFDJFFAJBGP__CTOR_OFFSET))(this);
	}

	::System::Void PEPCFPHKIHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JFDJFFAJBGP_PEPCFPHKIHB_OFFSET))(this);
	}
};
