#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDCKONDFEL.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class HLALKOGNBKE;
class JMEHNDGOMKG_HLBGFIHOPHF;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
template <typename T1, typename T2> class IDJGJGCKMHN_2;

#define JMEHNDGOMKG_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1C3E4610)
#define JMEHNDGOMKG_EEPKDLBFGNL_OFFSET UNITYSDK_OFFSET(0x1C3E4810)
#define JMEHNDGOMKG_JIPFLEJJFNH_OFFSET UNITYSDK_OFFSET(0x1C3E4B70)
#define JMEHNDGOMKG_MPFCONPMONB_OFFSET UNITYSDK_OFFSET(0x1C3E4A50)
#define JMEHNDGOMKG_OAKLNGPIBKA_OFFSET UNITYSDK_OFFSET(0x1C3E4800)
#define JMEHNDGOMKG_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x1C3E4490)
#define JMEHNDGOMKG_PPLFADAONDF_OFFSET UNITYSDK_OFFSET(0x1C3E47F0)
#define JMEHNDGOMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E47E0)

inline static constexpr unsigned int JMEHNDGOMKG_TypeDefinitionIndex = 83276;

class JMEHNDGOMKG : public ::System::Object
{
public:
	::IDJGJGCKMHN_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>* _CCFNNNPFAMI_k__BackingField; // 0x10
	::JMEHNDGOMKG_HLBGFIHOPHF* EDAPLDLDMFI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEHNDGOMKG__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_EBKNDCDKOGD_OFFSET))(this);
	}

	::IDJGJGCKMHN_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>* PPLFADAONDF()
	{
		return ((::IDJGJGCKMHN_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_PPLFADAONDF_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>* OAKLNGPIBKA()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_OAKLNGPIBKA_OFFSET))(this);
	}

	::System::Void EEPKDLBFGNL(::MoleMole::HollowChessboard::HollowCell GJAIDBBKNBF, ::AJDCKONDFEL HOIKDANIPMM, ::HLALKOGNBKE* BBDNCAGLHGP, ::HLALKOGNBKE* BKIKGKLNNNJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::AJDCKONDFEL, ::HLALKOGNBKE*, ::HLALKOGNBKE*))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_EEPKDLBFGNL_OFFSET))(this, GJAIDBBKNBF, HOIKDANIPMM, BBDNCAGLHGP, BKIKGKLNNNJ);
	}

	::HLALKOGNBKE* MPFCONPMONB(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::HLALKOGNBKE* LHHMMBLNIMP)
	{
		return ((::HLALKOGNBKE*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_MPFCONPMONB_OFFSET))(this, NFFGCGIEKIO, LHHMMBLNIMP);
	}

	::System::Void JIPFLEJJFNH(::IDJGJGCKMHN_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IDJGJGCKMHN_2<::MoleMole::HollowChessboard::HollowCell, ::HLALKOGNBKE*>*))((::PBYTE)hIl2Cpp + JMEHNDGOMKG_JIPFLEJJFNH_OFFSET))(this, HNKPIJBBEMN);
	}
};
