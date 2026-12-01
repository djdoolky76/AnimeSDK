#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class MKCMGEIGKGH;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKKHOKEMPLF_ABDHNENMCIO_OFFSET UNITYSDK_OFFSET(0x17304560)
#define EKKHOKEMPLF_EKAPDPHMIKI_OFFSET UNITYSDK_OFFSET(0x17304300)
#define EKKHOKEMPLF_FDEMAILPIAF_OFFSET UNITYSDK_OFFSET(0x17304CE0)
#define EKKHOKEMPLF_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x17303C20)
#define EKKHOKEMPLF_HMALNPJGONA_OFFSET UNITYSDK_OFFSET(0x17304130)
#define EKKHOKEMPLF_ONHKOCANFHO_OFFSET UNITYSDK_OFFSET(0x17303EC0)
#define EKKHOKEMPLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x17303E20)
#define EKKHOKEMPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17303DD0)

inline static constexpr unsigned int EKKHOKEMPLF_TypeDefinitionIndex = 73901;

class EKKHOKEMPLF : public ::EDOECAFHHOE
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>** StaticGet_CBABCPPLLBM()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>*>**)Il2CppClass::FromTypeDefinitionIndex(EKKHOKEMPLF_TypeDefinitionIndex)->GetStaticField(0x52F50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKHOKEMPLF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKKHOKEMPLF__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKHOKEMPLF_GFGGAGGCHJL_OFFSET))(this);
	}

	::System::Void ONHKOCANFHO(::MoleMole::HollowChessboard::HollowChessboardUID BMOFDGMGIKB, ::MoleMole::HollowChessboard::HollowChessboardUID CIMBDLOHCFO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + EKKHOKEMPLF_ONHKOCANFHO_OFFSET))(this, BMOFDGMGIKB, CIMBDLOHCFO);
	}

	static ::EKKHOKEMPLF* HMALNPJGONA()
	{
		return ((::EKKHOKEMPLF*(*)())((::PBYTE)hIl2Cpp + EKKHOKEMPLF_HMALNPJGONA_OFFSET))();
	}

	::System::Boolean EKAPDPHMIKI(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + EKKHOKEMPLF_EKAPDPHMIKI_OFFSET))(this, PEFNCJPNLBA);
	}

	::MoleMole::HollowChessboard::HollowEntity* ABDHNENMCIO(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + EKKHOKEMPLF_ABDHNENMCIO_OFFSET))(this, NFFGCGIEKIO, EPOGINMHDPA);
	}

	static ::MKCMGEIGKGH* FDEMAILPIAF(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA, ::MoleMole::HollowChessboard::HollowCell LHCBBLIBCLL)
	{
		return ((::MKCMGEIGKGH*(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EKKHOKEMPLF_FDEMAILPIAF_OFFSET))(PEFNCJPNLBA, LHCBBLIBCLL);
	}
};
