#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPNKINHMCBJ.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class NCADIOKJGCI;
namespace System { class String; }

#define LLCDNGJDBDO_ACOBFABNIPK_OFFSET UNITYSDK_OFFSET(0x13F58410)
#define LLCDNGJDBDO_CEIBGPOEDEJ_OFFSET UNITYSDK_OFFSET(0x13F58420)
#define LLCDNGJDBDO_COMPARETO_OFFSET UNITYSDK_OFFSET(0x13F581B0)
#define LLCDNGJDBDO_DDBGJGOJLDI_OFFSET UNITYSDK_OFFSET(0x13F58280)
#define LLCDNGJDBDO_GOKELPKGIGM_OFFSET UNITYSDK_OFFSET(0x13F58020)
#define LLCDNGJDBDO_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x13F58010)
#define LLCDNGJDBDO_MHCMFLOFBOG_OFFSET UNITYSDK_OFFSET(0x13F58110)
#define LLCDNGJDBDO_NCBMCIKMGDA_OFFSET UNITYSDK_OFFSET(0x13F58160)
#define LLCDNGJDBDO_NDOACEMILNJ_OFFSET UNITYSDK_OFFSET(0x13F57FD0)
#define LLCDNGJDBDO_OGIFEMEPNFA_OFFSET UNITYSDK_OFFSET(0x13F58430)
#define LLCDNGJDBDO_ONMLGODOILM_OFFSET UNITYSDK_OFFSET(0x13F58520)
#define LLCDNGJDBDO_PDGHNKHPCIK_OFFSET UNITYSDK_OFFSET(0x13F58510)
#define LLCDNGJDBDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F58400)
#define LLCDNGJDBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x13F58030)

inline static constexpr unsigned int LLCDNGJDBDO_TypeDefinitionIndex = 69302;

class LLCDNGJDBDO : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_IODLDMAMDPG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LLCDNGJDBDO_TypeDefinitionIndex)->GetStaticField(0x14B40);
	}
	::NCADIOKJGCI* CFMMMFNMFKC; // 0x10
	::CPNKINHMCBJ HFBJEKHBKOE; // 0x18
	::System::String* OCANODDDECJ; // 0x28
	::IPHOOFAEGLJ PMJFFCPFHKM; // 0x30
	::System::Int32 DOHJJFMDGMG; // 0x3C
	::System::Int32 _BKHMMFFLPFK_k__BackingField; // 0x40
	::System::Int32 GFFMHPMPOKP; // 0x44
	::ONHADKOONMF PEADLCDAIED; // 0x48
	::System::Int32 HCIHJGGIFKN; // 0x4C
	::System::Boolean ELJMCKGBKKI; // 0x50
	::System::Boolean GDMDABBMLJM; // 0x51
	::System::Byte _padding0[0x2];
	::System::Int32 HPNNKNGNEFF; // 0x54
	::System::Int32 CPHJOACCOKO; // 0x58
	::Share::EItemType _PCDGKGDMJIL_k__BackingField; // 0x5C
	::System::Boolean NGKCBFNIAIM; // 0x5E
	::System::Boolean IONCIFJHEAP; // 0x5F
	::System::UInt64 EFMGFJKLPOH; // 0x60
	::System::Int32 _PNPABKGCLOD_k__BackingField; // 0x68
	::System::Boolean OLGEIBMKDGA; // 0x6C
	::System::Boolean BJHEPHMKLNP; // 0x6D
	::System::Boolean CCKNCOPOMJJ; // 0x6E
	::System::Boolean KLFCMJBBOIO; // 0x6F

	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + LLCDNGJDBDO__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLCDNGJDBDO__CCTOR_OFFSET))();
	}

	::System::Void NDOACEMILNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_NDOACEMILNJ_OFFSET))(this);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_LACFDIDHBAM_OFFSET))(this);
	}

	::System::Int32 GOKELPKGIGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_GOKELPKGIGM_OFFSET))(this);
	}

	::System::Void MHCMFLOFBOG(::LHBJBALOCAD* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_MHCMFLOFBOG_OFFSET))(this, BABNIKIAOHL);
	}

	::System::Boolean NCBMCIKMGDA(::LHBJBALOCAD* BABNIKIAOHL)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_NCBMCIKMGDA_OFFSET))(this, BABNIKIAOHL);
	}

	::System::Int32 CompareTo(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_COMPARETO_OFFSET))(this, CCPFNEJPEPE);
	}

	::LLCDNGJDBDO* DDBGJGOJLDI()
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_DDBGJGOJLDI_OFFSET))(this);
	}

	::System::Int32 ACOBFABNIPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_ACOBFABNIPK_OFFSET))(this);
	}

	::System::Void CEIBGPOEDEJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_CEIBGPOEDEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::LLCDNGJDBDO* OGIFEMEPNFA(::LLCDNGJDBDO* KDGLIEKCDJB, ::LLCDNGJDBDO* NNDMFACOBGJ)
	{
		return ((::LLCDNGJDBDO*(*)(::LLCDNGJDBDO*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_OGIFEMEPNFA_OFFSET))(KDGLIEKCDJB, NNDMFACOBGJ);
	}

	::System::Int32 PDGHNKHPCIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_PDGHNKHPCIK_OFFSET))(this);
	}

	::System::Void ONMLGODOILM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLCDNGJDBDO_ONMLGODOILM_OFFSET))(this, HNKPIJBBEMN);
	}
};
