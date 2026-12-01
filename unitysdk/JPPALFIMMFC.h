#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/DJOOELOGLLF.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"

class BBGBBECMGGA;
class FINBKLLLFJO_KDHEKFMLAKA;
class FMBNFPJMLKH;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPPALFIMMFC_AFGBPENBAFA_OFFSET UNITYSDK_OFFSET(0x1A0BE1E0)
#define JPPALFIMMFC_AJAMMOHHDBL_OFFSET UNITYSDK_OFFSET(0x1A0BDE00)
#define JPPALFIMMFC_APEFFMAMGBA_OFFSET UNITYSDK_OFFSET(0x1A0BC970)
#define JPPALFIMMFC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1A0BE150)
#define JPPALFIMMFC_EONIEKAJANI_OFFSET UNITYSDK_OFFSET(0x1A0BDF10)
#define JPPALFIMMFC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1A0BD290)
#define JPPALFIMMFC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1A0BDD80)
#define JPPALFIMMFC_IHAKHDOCGDM_OFFSET UNITYSDK_OFFSET(0x1A0BDC30)
#define JPPALFIMMFC_KBODMLKAPAO_OFFSET UNITYSDK_OFFSET(0x1A0BE270)
#define JPPALFIMMFC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1A0BBBA0)
#define JPPALFIMMFC_PGGGGBCKIEH_OFFSET UNITYSDK_OFFSET(0x1A0BC360)
#define JPPALFIMMFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0BD2E0)
#define JPPALFIMMFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BD360)

inline static constexpr unsigned int JPPALFIMMFC_TypeDefinitionIndex = 92547;

class JPPALFIMMFC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* CPDNPGJHHBB; // 0x0
	// static const ::System::Single MAJKOFMACFH; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x46; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* PCKPKMIPKGP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OLKKOFMMFBH; // 0x50
	::System::Action_5<::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double>* JCEOHPKOOIF; // 0x58
	::BBGBBECMGGA* JADJCOPEOOB; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* KCLEFBNCDHC; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* MEMHCMPAMEE; // 0x70
	::System::Collections::Generic::HashSet_1<::System::UInt16>* HGMFJEDAFCI; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MFPNCCCKCEG; // 0x80
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* MNDALNMNPBB; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* KNHONFLCONO; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MEPCLABEJOI>* IDPPFCHKJAK; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KCIMNOCGLFK; // 0xA0
	::System::Collections::Generic::Dictionary_2<::DJOOELOGLLF, ::System::Collections::Generic::List_1<::FMBNFPJMLKH*>*>* DEHBBCLNKDH; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* EGELIOLCEAL; // 0xB0
	::System::Collections::Generic::List_1<::System::Object*>* NHHNLOOJJIL; // 0xB8
	::System::Collections::Generic::List_1<::System::Object*>* KPAMHIAKFIM; // 0xC0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>*>* DPGLCBAKBLP; // 0xC8
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* IFODAFMEPCP; // 0xD0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CMLPBGMMBGC; // 0xD8
	::System::Collections::Generic::HashSet_1<::System::Int32>* MGNFLDJIBEA; // 0xE0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HDDCBGMBNGM; // 0xE8
	::System::Int32 LOADKMPBNFN; // 0xF0
	::System::Int32 MJIFCEFDGAL; // 0xF4
	::System::Boolean OGCIDHPCMIA; // 0xF8
	::System::Boolean MHGIEJNIFPA; // 0xF9
	::System::Byte _padding0[0x2];
	::System::Int32 LLIFANJGKNC; // 0xFC
	::System::Int32 DLCLIGPJOKH; // 0x100
	::System::Single AOPBIABFBGO; // 0x104

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPPALFIMMFC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_ONCLEAN_OFFSET))(this);
	}

	::System::Void PGGGGBCKIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_PGGGGBCKIEH_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_GETCLASSID_OFFSET))(this);
	}

	::System::Boolean IHAKHDOCGDM(::System::Int32 HPEEGKNIDPP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPPALFIMMFC_IHAKHDOCGDM_OFFSET))(this, HPEEGKNIDPP);
	}

	static ::JPPALFIMMFC* GNKOMIEMKDG()
	{
		return ((::JPPALFIMMFC*(*)())((::PBYTE)hIl2Cpp + JPPALFIMMFC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void APEFFMAMGBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_APEFFMAMGBA_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::System::Int32 AJAMMOHHDBL(::System::String* AFMHDABODHK, ::System::Boolean& BJDALGHLJOI)
	{
		return ((::System::Int32(*)(::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + JPPALFIMMFC_AJAMMOHHDBL_OFFSET))(AFMHDABODHK, BJDALGHLJOI);
	}

	::System::Void EONIEKAJANI(::System::Int32 PCFNBOHAMMN, ::FINBKLLLFJO_KDHEKFMLAKA* KBEHEMGCNLO, ::System::Boolean NBOCKHMADAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FINBKLLLFJO_KDHEKFMLAKA*, ::System::Boolean))((::PBYTE)hIl2Cpp + JPPALFIMMFC_EONIEKAJANI_OFFSET))(this, PCFNBOHAMMN, KBEHEMGCNLO, NBOCKHMADAL);
	}

	::System::Void AFGBPENBAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_AFGBPENBAFA_OFFSET))(this);
	}

	::System::Boolean KBODMLKAPAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_KBODMLKAPAO_OFFSET))(this);
	}
};
