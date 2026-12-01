#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/CFOGBEPHMKG.h"
#include "unitysdk/FGLOPGPCHOO.h"

class AGLAPKDIHHE;
class DEOGKOBJDBD;
class EGIGINPJPDE;
class GNKJDABAGHC;
class HJGPFKDNJOJ;
class ODJFHFAJKPN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGJOMMEMNEN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x202EB700)
#define IGJOMMEMNEN_CGCONPKCIKC_OFFSET UNITYSDK_OFFSET(0x202EB1B0)
#define IGJOMMEMNEN_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x202EB380)
#define IGJOMMEMNEN_CLEOGLONKEG_OFFSET UNITYSDK_OFFSET(0x202EBBF0)
#define IGJOMMEMNEN_LKCEFAIOFAG_OFFSET UNITYSDK_OFFSET(0x202EBC90)
#define IGJOMMEMNEN_NDPOBLMBJOJ_OFFSET UNITYSDK_OFFSET(0x202EBF50)
#define IGJOMMEMNEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x202EB330)
#define IGJOMMEMNEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x202EB6F0)
#define IGJOMMEMNEN__CTOR_OFFSET UNITYSDK_OFFSET(0x202EB630)

inline static constexpr unsigned int IGJOMMEMNEN_TypeDefinitionIndex = 100559;

class IGJOMMEMNEN : public ::BLDMLBBFJHO
{
public:
	static ::System::Single* StaticGet_EBFCODMMFBE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(IGJOMMEMNEN_TypeDefinitionIndex)->GetStaticField(0x162A0);
	}
	::GNKJDABAGHC* NPBMIIHNMMK; // 0x18
	::System::Collections::Generic::List_1<::FGLOPGPCHOO>* MLHPCKLFLLA; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJGPFKDNJOJ*>* AGBBPFJDFJA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJOMMEMNEN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGJOMMEMNEN__CCTOR_OFFSET))();
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void CGCONPKCIKC(::FGLOPGPCHOO FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::FGLOPGPCHOO))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_CGCONPKCIKC_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LKCEFAIOFAG(::ODJFHFAJKPN* GKLLGGAELNG, ::FGLOPGPCHOO FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::ODJFHFAJKPN*, ::FGLOPGPCHOO))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_LKCEFAIOFAG_OFFSET))(this, GKLLGGAELNG, FCHGCOHPANN);
	}

	static ::System::Boolean NDPOBLMBJOJ(::DEOGKOBJDBD* NABEEPEPHJA, ::AGLAPKDIHHE* IFCEGJLKLEO, ::FGLOPGPCHOO FCHGCOHPANN, ::CFOGBEPHMKG& ICDOADAJLFI)
	{
		return ((::System::Boolean(*)(::DEOGKOBJDBD*, ::AGLAPKDIHHE*, ::FGLOPGPCHOO, ::CFOGBEPHMKG&))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_NDPOBLMBJOJ_OFFSET))(NABEEPEPHJA, IFCEGJLKLEO, FCHGCOHPANN, ICDOADAJLFI);
	}

	::GNKJDABAGHC* CLEOGLONKEG()
	{
		return ((::GNKJDABAGHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJOMMEMNEN_CLEOGLONKEG_OFFSET))(this);
	}
};
