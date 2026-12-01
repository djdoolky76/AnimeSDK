#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class PLPGBINMBCN_EKHFAGGHHHK;

#define PLPGBINMBCN_NFMBIGIJMFE_AJDLODLOMGN_OFFSET UNITYSDK_OFFSET(0x18E732F0)
#define PLPGBINMBCN_NFMBIGIJMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E732E0)

inline static constexpr unsigned int PLPGBINMBCN_NFMBIGIJMFE_TypeDefinitionIndex = 42396;

class PLPGBINMBCN_NFMBIGIJMFE : public ::System::Object
{
public:
	::ANBNOOBJMOD* GLAGCHIHNCM; // 0x10
	::PLPGBINMBCN_EKHFAGGHHHK* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN_NFMBIGIJMFE__CTOR_OFFSET))(this);
	}

	::System::Void AJDLODLOMGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN_NFMBIGIJMFE_AJDLODLOMGN_OFFSET))(this);
	}
};
