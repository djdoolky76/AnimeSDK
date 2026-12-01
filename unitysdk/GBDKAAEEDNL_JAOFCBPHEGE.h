#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class GBDKAAEEDNL_NMMAGAFFFDH;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBDKAAEEDNL_JAOFCBPHEGE_GPCECOPJFLF_OFFSET UNITYSDK_OFFSET(0x13BEEDE0)
#define GBDKAAEEDNL_JAOFCBPHEGE_GPPADBFMDPM_OFFSET UNITYSDK_OFFSET(0x13BEEDB0)
#define GBDKAAEEDNL_JAOFCBPHEGE__CTOR_OFFSET UNITYSDK_OFFSET(0x13BEEDA0)

inline static constexpr unsigned int GBDKAAEEDNL_JAOFCBPHEGE_TypeDefinitionIndex = 71170;

class GBDKAAEEDNL_JAOFCBPHEGE : public ::System::Object
{
public:
	::GBDKAAEEDNL_NMMAGAFFFDH* JOKIHLJDNPP; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* HLAIDGBJGCM; // 0x18
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* AGLMLDMKDGK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_JAOFCBPHEGE__CTOR_OFFSET))(this);
	}

	::System::Void GPPADBFMDPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_JAOFCBPHEGE_GPPADBFMDPM_OFFSET))(this);
	}

	::System::Void GPCECOPJFLF(::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_JAOFCBPHEGE_GPCECOPJFLF_OFFSET))(this, HNKPIJBBEMN);
	}
};
