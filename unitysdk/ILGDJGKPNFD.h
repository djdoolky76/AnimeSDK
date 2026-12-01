#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEMBGPGLOLP;
class JOJDOKOKCLC;
class MFFEAPPMPKC;
namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define ILGDJGKPNFD_AKLELIMLPJA_OFFSET UNITYSDK_OFFSET(0x163959F0)
#define ILGDJGKPNFD_BADNOPOBMBD_OFFSET UNITYSDK_OFFSET(0x16395690)
#define ILGDJGKPNFD_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x16395970)
#define ILGDJGKPNFD_HMFIEIGAPKM_OFFSET UNITYSDK_OFFSET(0x163957B0)
#define ILGDJGKPNFD_ICAKBHMLIPH_OFFSET UNITYSDK_OFFSET(0x16395480)
#define ILGDJGKPNFD_LIOGJFJKMMM_OFFSET UNITYSDK_OFFSET(0x16395720)
#define ILGDJGKPNFD_MNOJLCABHFN_OFFSET UNITYSDK_OFFSET(0x16394FB0)
#define ILGDJGKPNFD_PDPLMPLHMPL_OFFSET UNITYSDK_OFFSET(0x16395120)
#define ILGDJGKPNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16394F50)

inline static constexpr unsigned int ILGDJGKPNFD_TypeDefinitionIndex = 61231;

class ILGDJGKPNFD : public ::System::Object
{
public:
	::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON; // 0x10
	::System::Collections::Generic::Queue_1<::MFFEAPPMPKC*>* PFCBMFELCHM; // 0x18
	::DEMBGPGLOLP* HMAPIJJJIEF; // 0x20
	::System::Single EMFAILJICNI; // 0x28
	::System::Single KLFCBINIBGH; // 0x2C
	::System::UInt32 NPHIJOEIMBA; // 0x30
	::System::Single ODLOPHCCMGH; // 0x34
	::System::Single FBKFCLLEEIN; // 0x38
	::System::Single HNBGKNHGINF; // 0x3C
	::System::Single MBIPFAFKHBK; // 0x40
	::System::Single ABFOGIHDOBK; // 0x44

	::System::Void _ctor(::System::UInt32 ODLNPKLEJEJ, ::DEMBGPGLOLP* GPOMPOEHNBO, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON, ::System::Collections::Generic::Queue_1<::MFFEAPPMPKC*>* CBOPNAAEION)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DEMBGPGLOLP*, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame*, ::System::Collections::Generic::Queue_1<::MFFEAPPMPKC*>*))((::PBYTE)hIl2Cpp + ILGDJGKPNFD__CTOR_OFFSET))(this, ODLNPKLEJEJ, GPOMPOEHNBO, EMJLAEOOPON, CBOPNAAEION);
	}

	::System::Boolean MNOJLCABHFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_MNOJLCABHFN_OFFSET))(this);
	}

	::System::Void ICAKBHMLIPH(::System::UInt32 KNHCKLPPDGE, ::JOJDOKOKCLC* HPLINMPKELM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::JOJDOKOKCLC*))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_ICAKBHMLIPH_OFFSET))(this, KNHCKLPPDGE, HPLINMPKELM);
	}

	::System::Boolean LIOGJFJKMMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_LIOGJFJKMMM_OFFSET))(this);
	}

	::System::Void PDPLMPLHMPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_PDPLMPLHMPL_OFFSET))(this);
	}

	::System::Void HMFIEIGAPKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_HMFIEIGAPKM_OFFSET))(this);
	}

	::System::Void BADNOPOBMBD(::MFFEAPPMPKC* NGNMNCHABCC)
	{
		return ((::System::Void(*)(::PVOID, ::MFFEAPPMPKC*))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_BADNOPOBMBD_OFFSET))(this, NGNMNCHABCC);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void AKLELIMLPJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGDJGKPNFD_AKLELIMLPJA_OFFSET))(this);
	}
};
