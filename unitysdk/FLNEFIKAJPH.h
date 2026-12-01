#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/ECLBGHDMHCO.h"

class GIAOGFILBGB;
class GKMDNEFCPIN;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLNEFIKAJPH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x138786A0)
#define FLNEFIKAJPH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13877970)
#define FLNEFIKAJPH_GIGDLILMPMB_OFFSET UNITYSDK_OFFSET(0x13878540)
#define FLNEFIKAJPH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x138788F0)
#define FLNEFIKAJPH_GOBOJPAFCAD_OFFSET UNITYSDK_OFFSET(0x13878730)
#define FLNEFIKAJPH_HJDBIMLPFDE_OFFSET UNITYSDK_OFFSET(0x13877A50)
#define FLNEFIKAJPH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13877740)
#define FLNEFIKAJPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x138779C0)
#define FLNEFIKAJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x13877A40)

inline static constexpr unsigned int FLNEFIKAJPH_TypeDefinitionIndex = 94819;

class FLNEFIKAJPH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x1C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CEBACBCJLCP; // 0x48
	::GIAOGFILBGB* FDADKEBGDIH; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* IAJMMNDGACE; // 0x58
	::GIAOGFILBGB* MPDNLLGCGJG; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* EDMOJKHIJOD; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ANKJHNAEFOM; // 0x70
	::System::Single BGEEANANCPN; // 0x78
	::System::Single GPMCNJFCLFM; // 0x7C
	::System::UInt32 OBLKABNCHOL; // 0x80
	::ECLBGHDMHCO MPHGDAGNCMP; // 0x84
	::System::Single LHCLJIOINIL; // 0xC4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLNEFIKAJPH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNEFIKAJPH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNEFIKAJPH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNEFIKAJPH_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 HJDBIMLPFDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNEFIKAJPH_HJDBIMLPFDE_OFFSET))(this);
	}

	::System::Void GIGDLILMPMB(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::GKMDNEFCPIN* GPNGAJHEPEC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + FLNEFIKAJPH_GIGDLILMPMB_OFFSET))(this, IGGLFNJMIMD, GPNGAJHEPEC);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNEFIKAJPH_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Int32 GOBOJPAFCAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNEFIKAJPH_GOBOJPAFCAD_OFFSET))(this);
	}

	static ::FLNEFIKAJPH* GNKOMIEMKDG()
	{
		return ((::FLNEFIKAJPH*(*)())((::PBYTE)hIl2Cpp + FLNEFIKAJPH_GNKOMIEMKDG_OFFSET))();
	}
};
