#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class ABILKDODPBF;
class ELELPCFDMLJ;
class FLIAIFKGEGI;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define FLIAIFKGEGI_MGGGIJPLBNK_CAMDFFFIKCD_OFFSET UNITYSDK_OFFSET(0x15745EF0)
#define FLIAIFKGEGI_MGGGIJPLBNK_JLMFALLBICI_OFFSET UNITYSDK_OFFSET(0x15745970)
#define FLIAIFKGEGI_MGGGIJPLBNK__CTOR_OFFSET UNITYSDK_OFFSET(0x15745960)

inline static constexpr unsigned int FLIAIFKGEGI_MGGGIJPLBNK_TypeDefinitionIndex = 89711;

class FLIAIFKGEGI_MGGGIJPLBNK : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyDictionary_2<::IPHOOFAEGLJ, ::ELELPCFDMLJ*>* BGMHKGCPOKK; // 0x10
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x18
	::ABILKDODPBF* GAADBLKKLHK; // 0x20
	::System::Boolean FCAHANONKLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MGGGIJPLBNK__CTOR_OFFSET))(this);
	}

	::System::Boolean JLMFALLBICI(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MGGGIJPLBNK_JLMFALLBICI_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Boolean CAMDFFFIKCD(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_MGGGIJPLBNK_CAMDFFFIKCD_OFFSET))(this, NFFGCGIEKIO);
	}
};
