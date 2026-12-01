#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class FLIAIFKGEGI;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLIAALNDGKJ_OHLAPOANNDN_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x15E93180)
#define CLIAALNDGKJ_OHLAPOANNDN_ENODBJAGIMI_OFFSET UNITYSDK_OFFSET(0x15E93420)
#define CLIAALNDGKJ_OHLAPOANNDN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E933E0)

inline static constexpr unsigned int CLIAALNDGKJ_OHLAPOANNDN_TypeDefinitionIndex = 47314;

class CLIAALNDGKJ_OHLAPOANNDN : public ::ENGIHJAPLFE
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* DOOJPCCEEBJ; // 0x40
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* AOKJJPLKNDF; // 0x48
	::FLIAIFKGEGI* HFJALGAJMKD; // 0x50
	::System::Boolean OBGBLDFFAFC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIAALNDGKJ_OHLAPOANNDN__CTOR_OFFSET))(this);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLIAALNDGKJ_OHLAPOANNDN_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::Cysharp::Threading::Tasks::UniTask ENODBJAGIMI(::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::HollowChessboard::HollowCell EGGMHDGNALP, ::IDBDLPLKKED CEPENBBIBEC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::FLIAIFKGEGI*, ::MoleMole::HollowChessboard::HollowCell, ::IDBDLPLKKED))((::PBYTE)hIl2Cpp + CLIAALNDGKJ_OHLAPOANNDN_ENODBJAGIMI_OFFSET))(this, FNDJFGOGKAO, EGGMHDGNALP, CEPENBBIBEC);
	}
};
