#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class MHJJLAGDEPB;

#define MHJJLAGDEPB_NKEBOCFMIIA_ANGPCHPHIJK_OFFSET UNITYSDK_OFFSET(0x15D64610)
#define MHJJLAGDEPB_NKEBOCFMIIA_EMFOKKIJKCP_OFFSET UNITYSDK_OFFSET(0x15D646B0)
#define MHJJLAGDEPB_NKEBOCFMIIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15D64600)

inline static constexpr unsigned int MHJJLAGDEPB_NKEBOCFMIIA_TypeDefinitionIndex = 64630;

class MHJJLAGDEPB_NKEBOCFMIIA : public ::System::Object
{
public:
	::MHJJLAGDEPB* FNBOEMNMCMG; // 0x10
	::EFOGHJBMEJN JANKEJICNMF; // 0x18
	::EFOGHJBMEJN FBHCOGPDFKJ; // 0x48
	::System::Int32 NCNALLIIDCI; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_NKEBOCFMIIA__CTOR_OFFSET))(this);
	}

	::System::Void ANGPCHPHIJK(::System::Int32 LJIPFHBDKIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_NKEBOCFMIIA_ANGPCHPHIJK_OFFSET))(this, LJIPFHBDKIE);
	}

	::System::Void EMFOKKIJKCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJJLAGDEPB_NKEBOCFMIIA_EMFOKKIJKCP_OFFSET))(this);
	}
};
