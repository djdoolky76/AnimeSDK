#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class HFJPJCKHPCE;
class KMHDDPPKECO_DMNDGLBKPPJ;

#define KMHDDPPKECO_NDIICLDFLII_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1594A520)
#define KMHDDPPKECO_NDIICLDFLII__CTOR_OFFSET UNITYSDK_OFFSET(0x1594A510)

inline static constexpr unsigned int KMHDDPPKECO_NDIICLDFLII_TypeDefinitionIndex = 39891;

class KMHDDPPKECO_NDIICLDFLII : public ::System::Object
{
public:
	::KMHDDPPKECO_DMNDGLBKPPJ* JOKIHLJDNPP; // 0x10
	::EFOGHJBMEJN FKHLLHFNGEL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHDDPPKECO_NDIICLDFLII__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + KMHDDPPKECO_NDIICLDFLII_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}
};
