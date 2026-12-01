#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOLOKFJJFJM.h"
#include "unitysdk/IPPKCEJIOHO_DPFMBKLKGGL.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define IPPKCEJIOHO__CTOR_OFFSET UNITYSDK_OFFSET(0x146FFFD0)

inline static constexpr unsigned int IPPKCEJIOHO_TypeDefinitionIndex = 76058;

class IPPKCEJIOHO : public ::System::Object
{
public:
	::System::Collections::Generic::IDictionary_2<::MoleMole::HollowChessboard::HollowCell, ::FOLOKFJJFJM>* PDENIHHELFM; // 0x10
	::IPPKCEJIOHO_DPFMBKLKGGL AEEFPGDHAHI; // 0x18
	::MoleMole::HollowChessboard::HollowChessboardUID PJLKNAKFLBN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPKCEJIOHO__CTOR_OFFSET))(this);
	}
};
