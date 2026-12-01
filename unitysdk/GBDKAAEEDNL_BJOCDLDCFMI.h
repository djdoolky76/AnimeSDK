#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class GBDKAAEEDNL;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBDKAAEEDNL_BJOCDLDCFMI_EODCDIBEMLF_OFFSET UNITYSDK_OFFSET(0x15D093E0)
#define GBDKAAEEDNL_BJOCDLDCFMI_LHGKHHAJICJ_OFFSET UNITYSDK_OFFSET(0x15D09410)
#define GBDKAAEEDNL_BJOCDLDCFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D093D0)

inline static constexpr unsigned int GBDKAAEEDNL_BJOCDLDCFMI_TypeDefinitionIndex = 71172;

class GBDKAAEEDNL_BJOCDLDCFMI : public ::System::Object
{
public:
	::FLIAIFKGEGI* KLNPNEPNHFN; // 0x10
	::GBDKAAEEDNL* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* HLAIDGBJGCM; // 0x20
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* AGLMLDMKDGK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_BJOCDLDCFMI__CTOR_OFFSET))(this);
	}

	::System::Void EODCDIBEMLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_BJOCDLDCFMI_EODCDIBEMLF_OFFSET))(this);
	}

	::System::Void LHGKHHAJICJ(::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_BJOCDLDCFMI_LHGKHHAJICJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
