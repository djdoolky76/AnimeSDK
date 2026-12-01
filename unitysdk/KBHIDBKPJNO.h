#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BNJADNCPMFD.h"

class KBHIDBKPJNO_AGIGFOCDCLK;
class KBHIDBKPJNO_GKOIMBINHNH;
class KBHIDBKPJNO_IFJCOMHGJIK;
class KBHIDBKPJNO_KLNDOFIDLNO;
class KDIBFFEFIHL;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBHIDBKPJNO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17F0D8B0)
#define KBHIDBKPJNO_GKPEDEKHEEG_OFFSET UNITYSDK_OFFSET(0x17F0DA60)
#define KBHIDBKPJNO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17F0E510)
#define KBHIDBKPJNO_ONPCIBJCGAJ_OFFSET UNITYSDK_OFFSET(0x17F0DE70)
#define KBHIDBKPJNO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F0D7A0)

inline static constexpr unsigned int KBHIDBKPJNO_TypeDefinitionIndex = 64043;

class KBHIDBKPJNO : public ::System::Object
{
public:
	static ::KBHIDBKPJNO_GKOIMBINHNH** StaticGet_NDPONEBEAID()
	{
		return (::KBHIDBKPJNO_GKOIMBINHNH**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E420);
	}
	static ::KBHIDBKPJNO_IFJCOMHGJIK** StaticGet_NGJGOLLBEBB()
	{
		return (::KBHIDBKPJNO_IFJCOMHGJIK**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E428);
	}
	static ::KBHIDBKPJNO_AGIGFOCDCLK** StaticGet_PLJFEKBJIGE()
	{
		return (::KBHIDBKPJNO_AGIGFOCDCLK**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E430);
	}
	static ::KBHIDBKPJNO_KLNDOFIDLNO** StaticGet_HJLBFLHFDIK()
	{
		return (::KBHIDBKPJNO_KLNDOFIDLNO**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E438);
	}
	static ::System::String** StaticGet_FBBMOHIPJJP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E440);
	}
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_KIPLACIAFBP()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E448);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::Object*>*>** StaticGet_IPJDLKDMBNE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(KBHIDBKPJNO_TypeDefinitionIndex)->GetStaticField(0x3E450);
	}
	// static const ::System::String* IHMFIOJFBPJ; // 0x0
	// static const ::System::String* HGPKGINCFKB; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBHIDBKPJNO__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::String* GKPEDEKHEEG(::BNJADNCPMFD PNMFOKAHPHG)
	{
		return ((::System::String*(*)(::BNJADNCPMFD))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_GKPEDEKHEEG_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::Void ONPCIBJCGAJ(::KDIBFFEFIHL* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::KDIBFFEFIHL*))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_ONPCIBJCGAJ_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KBHIDBKPJNO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
