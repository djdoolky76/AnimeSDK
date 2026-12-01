#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BCBBEDMOKIF;
class FGMEMAHOLPB;
class FPFBCOMELAB;
namespace MoleMole::Battle { class AnimatorButtonControl; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDAJIJIPMLM_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x15AAA6C0)
#define CDAJIJIPMLM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15AAA630)
#define CDAJIJIPMLM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15AAA260)
#define CDAJIJIPMLM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15AAA4A0)
#define CDAJIJIPMLM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15AA9AC0)
#define CDAJIJIPMLM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AAA2B0)
#define CDAJIJIPMLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15AAA380)

inline static constexpr unsigned int CDAJIJIPMLM_TypeDefinitionIndex = 54047;

class CDAJIJIPMLM : public ::ABOAIIFNBEF
{
public:
	static ::System::String** StaticGet_KGINDAHFGMP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CDAJIJIPMLM_TypeDefinitionIndex)->GetStaticField(0x3B100);
	}
	static ::System::String** StaticGet_PJMHDKPJNBL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CDAJIJIPMLM_TypeDefinitionIndex)->GetStaticField(0x3B108);
	}
	static ::System::String** StaticGet_BKDCJAFMFCB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CDAJIJIPMLM_TypeDefinitionIndex)->GetStaticField(0x3B110);
	}
	static ::System::String** StaticGet_ICHIEGPNAOA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CDAJIJIPMLM_TypeDefinitionIndex)->GetStaticField(0x3B118);
	}
	static ::System::String** StaticGet_NALFMPAELFO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CDAJIJIPMLM_TypeDefinitionIndex)->GetStaticField(0x3B120);
	}
	// static const ::System::Single AHNNJJMKEGP; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x69; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::AnimatorButtonControl*>* HKAFDKABFMA; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>* BHCIIBKAHLB; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHBALLLADLG; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::AnimatorButtonControl*>* INJBBAMDGIP; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* MMOKAJKPKGL; // 0x68
	::System::Collections::Generic::List_1<::System::String*>* ANAFANLDPHC; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BCBBEDMOKIF*>* AAONNEPFKCF; // 0x78
	::FGMEMAHOLPB* EGAHKMECKAC; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>* ILGMBKNALHN; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BCBBEDMOKIF*>* GPLLDLBLPMP; // 0x90
	::FPFBCOMELAB* KDJJNILJPOJ; // 0x98
	::System::Boolean HGILAOHMPBJ; // 0xA0
	::System::Boolean HAIKOGKHBKH; // 0xA1
	::System::Boolean EHIKCNHHLIJ; // 0xA2

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDAJIJIPMLM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAJIJIPMLM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_GETCLASSID_OFFSET))(this);
	}

	static ::CDAJIJIPMLM* GNKOMIEMKDG()
	{
		return ((::CDAJIJIPMLM*(*)())((::PBYTE)hIl2Cpp + CDAJIJIPMLM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::FGMEMAHOLPB* EGAHKMECKAC)
	{
		return ((::System::Void(*)(::PVOID, ::FGMEMAHOLPB*))((::PBYTE)hIl2Cpp + CDAJIJIPMLM_CBKLEJCBEGL_OFFSET))(this, EGAHKMECKAC);
	}
};
