#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OPOPLCFIAFK.h"

class NJHKEBMGPKP;
namespace MoleMole { class ServerListInfo; }

#define NJHKEBMGPKP_NCNPNJJJNFD_AFGOMCDHLOF_OFFSET UNITYSDK_OFFSET(0x14EBC9B0)
#define NJHKEBMGPKP_NCNPNJJJNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBC9A0)

inline static constexpr unsigned int NJHKEBMGPKP_NCNPNJJJNFD_TypeDefinitionIndex = 52317;

class NJHKEBMGPKP_NCNPNJJJNFD : public ::System::Object
{
public:
	::MoleMole::ServerListInfo* JPHIEJGMPHG; // 0x10
	::NJHKEBMGPKP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_NCNPNJJJNFD__CTOR_OFFSET))(this);
	}

	::System::Void AFGOMCDHLOF(::OPOPLCFIAFK FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::OPOPLCFIAFK))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_NCNPNJJJNFD_AFGOMCDHLOF_OFFSET))(this, FNBDDGINFIM);
	}
};
