#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class DMNJONGFINF;
class FKGOKCCLNHN;

#define DEHGFJKLOOG_BHMGPHNCIHN_OFFSET UNITYSDK_OFFSET(0x192F68C0)
#define DEHGFJKLOOG_BJGIEAOBAEE_OFFSET UNITYSDK_OFFSET(0x192F6B50)

inline static constexpr unsigned int DEHGFJKLOOG_TypeDefinitionIndex = 67391;

class DEHGFJKLOOG : public ::System::Object
{
public:
	static ::DMNJONGFINF* BHMGPHNCIHN(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA)
	{
		return ((::DMNJONGFINF*(*)(::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + DEHGFJKLOOG_BHMGPHNCIHN_OFFSET))(PEFNCJPNLBA);
	}

	static ::FKGOKCCLNHN* BJGIEAOBAEE(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA)
	{
		return ((::FKGOKCCLNHN*(*)(::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + DEHGFJKLOOG_BJGIEAOBAEE_OFFSET))(PEFNCJPNLBA);
	}
};
