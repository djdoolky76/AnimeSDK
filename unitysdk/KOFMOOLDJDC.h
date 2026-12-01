#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class LCFDJCNKIKC;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KOFMOOLDJDC_BBHNGHABBFK_OFFSET UNITYSDK_OFFSET(0x15957110)
#define KOFMOOLDJDC_EIJLFALHGBG_OFFSET UNITYSDK_OFFSET(0x159570A0)
#define KOFMOOLDJDC_IPDIJNDDJPK_OFFSET UNITYSDK_OFFSET(0x15956960)
#define KOFMOOLDJDC_KEJJJLDBHHL_OFFSET UNITYSDK_OFFSET(0x15956FF0)
#define KOFMOOLDJDC_LEFDNFKELEH_OFFSET UNITYSDK_OFFSET(0x15957170)
#define KOFMOOLDJDC_POAPEBMGAKC_OFFSET UNITYSDK_OFFSET(0x15956C90)
#define KOFMOOLDJDC__CTOR_OFFSET UNITYSDK_OFFSET(0x15956850)

inline static constexpr unsigned int KOFMOOLDJDC_TypeDefinitionIndex = 47311;

class KOFMOOLDJDC : public ::System::Object
{
public:
	::LCFDJCNKIKC* FNCIFNKJEBF; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FJLEKEKLHPJ; // 0x18
	::MoleMole::HollowChessboard::HollowChessboardUID HBCJGJNHJEF; // 0x20

	::System::Void _ctor(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOFMOOLDJDC__CTOR_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Boolean IPDIJNDDJPK(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*& IDJGAILNEKJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*&))((::PBYTE)hIl2Cpp + KOFMOOLDJDC_IPDIJNDDJPK_OFFSET))(this, IDJGAILNEKJ);
	}

	::System::Boolean POAPEBMGAKC(::System::Int32 OEPKJEENNNP, ::System::String* NMCONHBCLEK, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*& IDJGAILNEKJ, ::System::String*& KCPOLPGECKL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*&, ::System::String*&))((::PBYTE)hIl2Cpp + KOFMOOLDJDC_POAPEBMGAKC_OFFSET))(this, OEPKJEENNNP, NMCONHBCLEK, IDJGAILNEKJ, KCPOLPGECKL);
	}

	::System::Int32 EIJLFALHGBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFMOOLDJDC_EIJLFALHGBG_OFFSET))(this);
	}

	::System::Void BBHNGHABBFK(::MoleMole::HollowChessboard::HollowChessboardUID CJDHHKACOIJ, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* EMPIDOPDICG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + KOFMOOLDJDC_BBHNGHABBFK_OFFSET))(this, CJDHHKACOIJ, EMPIDOPDICG);
	}

	::System::Boolean KEJJJLDBHHL(::System::Int32 OEPKJEENNNP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOFMOOLDJDC_KEJJJLDBHHL_OFFSET))(this, OEPKJEENNNP);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LEFDNFKELEH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFMOOLDJDC_LEFDNFKELEH_OFFSET))(this);
	}
};
