#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMDLCDDEDAI_OIHBKGCEEKO;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define GMDLCDDEDAI_FKFMMJIJDOC_GIFKCHJBAJN_OFFSET UNITYSDK_OFFSET(0x13019340)
#define GMDLCDDEDAI_FKFMMJIJDOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13019330)

inline static constexpr unsigned int GMDLCDDEDAI_FKFMMJIJDOC_TypeDefinitionIndex = 68263;

class GMDLCDDEDAI_FKFMMJIJDOC : public ::System::Object
{
public:
	::GMDLCDDEDAI_OIHBKGCEEKO* JOKIHLJDNPP; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* EGDAPKDLELF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_FKFMMJIJDOC__CTOR_OFFSET))(this);
	}

	::System::Void GIFKCHJBAJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDLCDDEDAI_FKFMMJIJDOC_GIFKCHJBAJN_OFFSET))(this);
	}
};
