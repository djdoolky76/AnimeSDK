#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class DEIMJHMKEOD;
class LKLHAFDPNIC;
namespace MoleMole { class AnimatorBlendGroup; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNAAEEIBKEJ_AEMKOCLDCMP_OFFSET UNITYSDK_OFFSET(0x144E8A30)
#define MNAAEEIBKEJ_CFKLKKIILLP_OFFSET UNITYSDK_OFFSET(0x144E8910)
#define MNAAEEIBKEJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x144E8800)
#define MNAAEEIBKEJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x144E8480)
#define MNAAEEIBKEJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x144E8890)
#define MNAAEEIBKEJ_HDHNANLBBFE_OFFSET UNITYSDK_OFFSET(0x144E89B0)
#define MNAAEEIBKEJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x144E8280)
#define MNAAEEIBKEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E84D0)
#define MNAAEEIBKEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144E8550)

inline static constexpr unsigned int MNAAEEIBKEJ_TypeDefinitionIndex = 78411;

class MNAAEEIBKEJ : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_LGLIJDJNJMO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MNAAEEIBKEJ_TypeDefinitionIndex)->GetStaticField(0x12660);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x2C; // 0x0
	::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKLHAFDPNIC*>*>* IJJAPHJBCAH; // 0x48
	::MoleMole::AnimatorBlendGroup* JMFFJGPDJOP; // 0x50
	::System::Collections::Generic::List_1<::DEIMJHMKEOD*>* IBCJKPEGPHH; // 0x58
	::MoleMole::AnimatorBlendGroup* APLAPLPJBAL; // 0x60
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BCLHMBGGBFE; // 0x68
	::System::String* AOJMBAIFABN; // 0x70
	::System::Boolean NILLKENPIIL; // 0x78
	::System::Byte _padding0[0x3];
	::System::Single NHMOGNHODIM; // 0x7C
	::System::Single MDPDHFMGKHI; // 0x80
	::System::Single JEMCGBLNNHG; // 0x84
	::System::Single DJHNNACFDDF; // 0x88
	::System::Single GFLILKBHDJL; // 0x8C
	::System::Single EIDDIKLEKPP; // 0x90
	::System::Single KFMHPLIODAH; // 0x94
	::System::Single EPABHCLPNNB; // 0x98
	::System::Single ADADOLJAOBP; // 0x9C
	::System::Single FDHPCGPEDME; // 0xA0
	::System::Single PHNAPBNLDKN; // 0xA4
	::System::Single FKBAGLOGDAC; // 0xA8
	::System::Single HCLFOGADAIH; // 0xAC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNAAEEIBKEJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::MNAAEEIBKEJ* GNKOMIEMKDG()
	{
		return ((::MNAAEEIBKEJ*(*)())((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CFKLKKIILLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_CFKLKKIILLP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKLHAFDPNIC*>* HDHNANLBBFE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKLHAFDPNIC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_HDHNANLBBFE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKLHAFDPNIC*>* AEMKOCLDCMP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKLHAFDPNIC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAEEIBKEJ_AEMKOCLDCMP_OFFSET))(this);
	}
};
