#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define BMEJJMDHBMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177B7200)
#define BMEJJMDHBMH_NGLOFGMLHCL_OFFSET UNITYSDK_OFFSET(0x177B7310)
#define BMEJJMDHBMH_PFDFPCIAACH_OFFSET UNITYSDK_OFFSET(0x177B7290)
#define BMEJJMDHBMH__CTOR_OFFSET UNITYSDK_OFFSET(0x177B7300)

inline static constexpr unsigned int BMEJJMDHBMH_TypeDefinitionIndex = 96848;

class BMEJJMDHBMH : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* AOJIOOEHBAP; // 0x10
	::MoleMole::Battle::Entity* EHMKOBIBIPJ; // 0x18
	::MoleMole::Battle::Entity* ALFAKAMCFFF; // 0x20
	::MoleMole::Battle::Entity* HAADDODEILO; // 0x28
	::MoleMole::Battle::Entity* BGLGILPHKIM; // 0x30
	::MoleMole::Battle::Entity* FLEBCIJIHEE; // 0x38
	::MoleMole::Battle::Entity* FGBHPIBFILB; // 0x40
	::System::Single NKNHAJHAJAB; // 0x48
	::System::Boolean CFNJAFFNLMN; // 0x4C
	::System::Boolean AGFMLEPEOGP; // 0x4D
	::System::Boolean NDOHMOFFANE; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 CBLGPPMLCLJ; // 0x50
	::System::Byte _padding1[0x4];
	::System::Double JHFBIJIJPMF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEJJMDHBMH__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEJJMDHBMH_DISPOSE_OFFSET))(this);
	}

	::System::Void NGLOFGMLHCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEJJMDHBMH_NGLOFGMLHCL_OFFSET))(this);
	}

	::System::Void PFDFPCIAACH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEJJMDHBMH_PFDFPCIAACH_OFFSET))(this);
	}
};
