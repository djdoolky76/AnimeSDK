#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DKGCFALKDDM_JHFCANNGIEH_OFFSET UNITYSDK_OFFSET(0x2A8C30)

inline static constexpr unsigned int DKGCFALKDDM_TypeDefinitionIndex = 90657;

struct alignas(8) DKGCFALKDDM
{
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>* HCPBKEMLOAG; // 0x10
	::System::Nullable_1<::System::Int32> BHANFLAPKDC; // 0x18
	::System::Nullable_1<::System::Int32> BBHEIEADCLN; // 0x20

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>* JHFCANNGIEH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGCFALKDDM_JHFCANNGIEH_OFFSET))(this);
	}
};
