#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLIOCNKNFKI.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class MatPropertyData; }
namespace MoleMole::HollowChessboard { class PieceMaterialChangeEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFHFCOMHLJL_CEJIKGOFHMB_OFFSET UNITYSDK_OFFSET(0x13746A10)
#define BFHFCOMHLJL__CTOR_OFFSET UNITYSDK_OFFSET(0x137469C0)

inline static constexpr unsigned int BFHFCOMHLJL_TypeDefinitionIndex = 65581;

class BFHFCOMHLJL : public ::System::Object
{
public:
	::MLIOCNKNFKI CDJPNJCJGNM; // 0x10
	::MLIOCNKNFKI OBFDDCGKNGF; // 0x18

	::System::Void _ctor(::MoleMole::HollowChessboard::PieceMaterialChangeEntry* LGEPCJIJNNN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::PieceMaterialChangeEntry*))((::PBYTE)hIl2Cpp + BFHFCOMHLJL__CTOR_OFFSET))(this, LGEPCJIJNNN);
	}

	::System::Void CEJIKGOFHMB(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::HollowChessboard::MatPropertyData*>* CFHFMMCHIOA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::HollowChessboard::MatPropertyData*>* CDLGDKPCPKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::HollowChessboard::MatPropertyData*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::HollowChessboard::MatPropertyData*>*))((::PBYTE)hIl2Cpp + BFHFCOMHLJL_CEJIKGOFHMB_OFFSET))(this, CFHFMMCHIOA, CDLGDKPCPKA);
	}
};
