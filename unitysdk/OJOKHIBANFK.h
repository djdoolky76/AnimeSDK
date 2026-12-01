#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/ChessboardView/LineInfo.h"
#include "unitysdk/NIEEHMCBMDB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class Object; }

#define OJOKHIBANFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7A46E0)
#define OJOKHIBANFK_EKMMGDIMIMD_OFFSET UNITYSDK_OFFSET(0x7A4820)
#define OJOKHIBANFK_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x40B8C0)
#define OJOKHIBANFK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A4720)
#define OJOKHIBANFK_RESET_OFFSET UNITYSDK_OFFSET(0x7A4730)
#define OJOKHIBANFK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7A4790)
#define OJOKHIBANFK__CTOR_OFFSET UNITYSDK_OFFSET(0x7A46B0)

inline static constexpr unsigned int OJOKHIBANFK_TypeDefinitionIndex = 55056;

struct alignas(4) OJOKHIBANFK
{
	::NIEEHMCBMDB NICGFNKJOHN; // 0x10
	::MoleMole::HollowChessboard::ChessboardView::LineInfo _KAJJLJJIDGK_k__BackingField; // 0x14
	::UnityEngine::Vector3Int LBIBNCKJAOE; // 0x2C
	::System::Int32 NLKDLNMEPAE; // 0x38

	::System::Void _ctor(::UnityEngine::Vector3Int MGCHIPOCFEC, ::NIEEHMCBMDB BJPPKEDLDGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::NIEEHMCBMDB))((::PBYTE)hIl2Cpp + OJOKHIBANFK__CTOR_OFFSET))(this, MGCHIPOCFEC, BJPPKEDLDGC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOKHIBANFK_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOKHIBANFK_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOKHIBANFK_RESET_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::ChessboardView::LineInfo get_Current()
	{
		return ((::MoleMole::HollowChessboard::ChessboardView::LineInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOKHIBANFK_GET_CURRENT_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOKHIBANFK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void EKMMGDIMIMD(::MoleMole::HollowChessboard::ChessboardView::LineInfo HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::ChessboardView::LineInfo))((::PBYTE)hIl2Cpp + OJOKHIBANFK_EKMMGDIMIMD_OFFSET))(this, HNKPIJBBEMN);
	}
};
