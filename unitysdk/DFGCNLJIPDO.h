#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPBCIBFBABB.h"
#include "unitysdk/IDCDMGBKGBO.h"
#include "unitysdk/PKKKGFJJDFF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class NBAKIFAABPH;
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFGCNLJIPDO_FLMMLIEELBH_OFFSET UNITYSDK_OFFSET(0x17653C20)
#define DFGCNLJIPDO_GDHOAPHLNJN_OFFSET UNITYSDK_OFFSET(0x17653C70)
#define DFGCNLJIPDO_MCNOEFAJMND_OFFSET UNITYSDK_OFFSET(0x17653EF0)
#define DFGCNLJIPDO_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x17653E50)
#define DFGCNLJIPDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x176545A0)
#define DFGCNLJIPDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17653C30)

inline static constexpr unsigned int DFGCNLJIPDO_TypeDefinitionIndex = 45821;

class DFGCNLJIPDO : public ::IDCDMGBKGBO
{
public:
	static ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int32>*>** StaticGet_HPJAJLJEOJL()
	{
		return (::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(DFGCNLJIPDO_TypeDefinitionIndex)->GetStaticField(0x40B00);
	}
	::NBAKIFAABPH* DONCBKPJEPB; // 0x50
	::PKKKGFJJDFF GAJFLBAKFMD; // 0x58
	::System::Int32 KJHKEIFGCCC; // 0x5C

	::System::Void _ctor(::System::UInt32 IMHGAJJGCLP, ::System::UInt32 FMFFLEJPFGF, ::System::Int32 EMLDLFPNBHN, ::PKKKGFJJDFF CCKGLCHDFGJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::PKKKGFJJDFF))((::PBYTE)hIl2Cpp + DFGCNLJIPDO__CTOR_OFFSET))(this, IMHGAJJGCLP, FMFFLEJPFGF, EMLDLFPNBHN, CCKGLCHDFGJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFGCNLJIPDO__CCTOR_OFFSET))();
	}

	::EPBCIBFBABB FLMMLIEELBH()
	{
		return ((::EPBCIBFBABB(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGCNLJIPDO_FLMMLIEELBH_OFFSET))(this);
	}

	::System::Void GDHOAPHLNJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGCNLJIPDO_GDHOAPHLNJN_OFFSET))(this);
	}

	::System::Void NNFBOLCMNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGCNLJIPDO_NNFBOLCMNPI_OFFSET))(this);
	}

	::System::Void MCNOEFAJMND(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*& BPEMBCCNMEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*&))((::PBYTE)hIl2Cpp + DFGCNLJIPDO_MCNOEFAJMND_OFFSET))(this, BPEMBCCNMEP);
	}
};
