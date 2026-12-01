#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

namespace System { class String; }

#define FAJOJFKANFD_ECOMAAPAGPC_OFFSET UNITYSDK_OFFSET(0x17D0CED0)
#define FAJOJFKANFD_EHNPCPCKIOD_OFFSET UNITYSDK_OFFSET(0x17D0CEF0)
#define FAJOJFKANFD_EJDOHALKODH_OFFSET UNITYSDK_OFFSET(0x17D0CEB0)
#define FAJOJFKANFD_FPNPBOCJPBD_OFFSET UNITYSDK_OFFSET(0x17D0CEE0)
#define FAJOJFKANFD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17D0CF20)
#define FAJOJFKANFD_INEJMHHFFCK_OFFSET UNITYSDK_OFFSET(0x17D0CF10)
#define FAJOJFKANFD_JCFILPLGDJN_OFFSET UNITYSDK_OFFSET(0x17D0CEA0)
#define FAJOJFKANFD_KKPFEFAAIEL_OFFSET UNITYSDK_OFFSET(0x17D0CFB0)
#define FAJOJFKANFD_LCIAMNALDAJ_OFFSET UNITYSDK_OFFSET(0x17D0CEC0)
#define FAJOJFKANFD_NMHBOKKLDOO_OFFSET UNITYSDK_OFFSET(0x17D0CFA0)
#define FAJOJFKANFD_PIAAOMIHADD_OFFSET UNITYSDK_OFFSET(0x17D0CF90)
#define FAJOJFKANFD__CTOR_OFFSET UNITYSDK_OFFSET(0x17D0CE90)

inline static constexpr unsigned int FAJOJFKANFD_TypeDefinitionIndex = 83059;

class FAJOJFKANFD : public ::BOGHMNOJHMP
{
public:
	::System::String* _EPBGIGBFFOL_k__BackingField; // 0x10
	::System::Boolean _AHEMPOIKDOM_k__BackingField; // 0x18
	::System::Boolean _EILLDMOPMEB_k__BackingField; // 0x19
	::System::Boolean _GAMPHFPMEPE_k__BackingField; // 0x1A
	::System::Byte _padding0[0x1];
	::MoleMole::HollowChessboard::HollowCell _FAFAOKMCFFO_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJOJFKANFD__CTOR_OFFSET))(this);
	}

	::System::Void JCFILPLGDJN(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FAJOJFKANFD_JCFILPLGDJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EJDOHALKODH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAJOJFKANFD_EJDOHALKODH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LCIAMNALDAJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAJOJFKANFD_LCIAMNALDAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECOMAAPAGPC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FAJOJFKANFD_ECOMAAPAGPC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FPNPBOCJPBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJOJFKANFD_FPNPBOCJPBD_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell EHNPCPCKIOD()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJOJFKANFD_EHNPCPCKIOD_OFFSET))(this);
	}

	::System::Boolean INEJMHHFFCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJOJFKANFD_INEJMHHFFCK_OFFSET))(this);
	}

	static ::FAJOJFKANFD* GNKOMIEMKDG()
	{
		return ((::FAJOJFKANFD*(*)())((::PBYTE)hIl2Cpp + FAJOJFKANFD_GNKOMIEMKDG_OFFSET))();
	}

	::System::String* PIAAOMIHADD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJOJFKANFD_PIAAOMIHADD_OFFSET))(this);
	}

	::System::Boolean NMHBOKKLDOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJOJFKANFD_NMHBOKKLDOO_OFFSET))(this);
	}

	::System::Void KKPFEFAAIEL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAJOJFKANFD_KKPFEFAAIEL_OFFSET))(this, HNKPIJBBEMN);
	}
};
