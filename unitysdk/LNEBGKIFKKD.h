#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AHALJIEHPLB;
class CBDIKLLFKGF;
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNEBGKIFKKD_ABGKCAOCFCA_OFFSET UNITYSDK_OFFSET(0x15F31E90)
#define LNEBGKIFKKD_BBPPILLJKOI_OFFSET UNITYSDK_OFFSET(0x15F31D50)
#define LNEBGKIFKKD_BKFPPFBBPCB_OFFSET UNITYSDK_OFFSET(0x15F2FE90)
#define LNEBGKIFKKD_BKOONJMMIDK_OFFSET UNITYSDK_OFFSET(0x15F31140)
#define LNEBGKIFKKD_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x15F31FD0)
#define LNEBGKIFKKD_CFKBLLKNMOF_OFFSET UNITYSDK_OFFSET(0x15F30B00)
#define LNEBGKIFKKD_CHLHKOPMJNE_OFFSET UNITYSDK_OFFSET(0x15F31F70)
#define LNEBGKIFKKD_FHIJNIPCBNA_OFFSET UNITYSDK_OFFSET(0x15F31C00)
#define LNEBGKIFKKD_GBBFJGFKGMJ_OFFSET UNITYSDK_OFFSET(0x15F31890)
#define LNEBGKIFKKD_GBDJMLCJKOE_OFFSET UNITYSDK_OFFSET(0x15F316D0)
#define LNEBGKIFKKD_IJFOMLAEOHJ_OFFSET UNITYSDK_OFFSET(0x15F31A20)
#define LNEBGKIFKKD_IKMGOKBLMEN_OFFSET UNITYSDK_OFFSET(0x15F31CC0)
#define LNEBGKIFKKD_KDEMHPDGPPD_OFFSET UNITYSDK_OFFSET(0x15F312D0)
#define LNEBGKIFKKD_LHIMPIMMKDG_OFFSET UNITYSDK_OFFSET(0x15F32060)
#define LNEBGKIFKKD_LKMAEJHJFHL_OFFSET UNITYSDK_OFFSET(0x15F31530)
#define LNEBGKIFKKD_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x15F31EE0)
#define LNEBGKIFKKD_MHKIKGFDMDE_OFFSET UNITYSDK_OFFSET(0x15F311D0)
#define LNEBGKIFKKD_OEAPNGJDAPL_OFFSET UNITYSDK_OFFSET(0x15F31380)
#define LNEBGKIFKKD_OGBBAHMKHJJ_OFFSET UNITYSDK_OFFSET(0x15F30840)
#define LNEBGKIFKKD_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x15F302E0)
#define LNEBGKIFKKD_ONSTART_OFFSET UNITYSDK_OFFSET(0x15F2FA50)
#define LNEBGKIFKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15F30710)

inline static constexpr unsigned int LNEBGKIFKKD_TypeDefinitionIndex = 54371;

class LNEBGKIFKKD : public ::MNAGDKLJNFF
{
public:
	static ::AHALJIEHPLB** StaticGet_LGGDADEEJMN()
	{
		return (::AHALJIEHPLB**)Il2CppClass::FromTypeDefinitionIndex(LNEBGKIFKKD_TypeDefinitionIndex)->GetStaticField(0x41850);
	}
	// static const ::System::String* JDDPPLBKJGE; // 0x0
	// static const ::System::Int32 PHAMJNMMMMG = 0x5; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CMGANPEMBLB; // 0x18
	::System::Collections::Generic::List_1<::CBDIKLLFKGF*>* PAFHGCGHNBA; // 0x20
	::System::Boolean HFAFCKJNNLO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Boolean OGBBAHMKHJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_OGBBAHMKHJJ_OFFSET))(this);
	}

	::UnityEngine::Vector2 CFKBLLKNMOF(::System::Int32 KAIOCBBJGCH)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_CFKBLLKNMOF_OFFSET))(this, KAIOCBBJGCH);
	}

	::CBDIKLLFKGF* BKOONJMMIDK()
	{
		return ((::CBDIKLLFKGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_BKOONJMMIDK_OFFSET))(this);
	}

	::System::Int32 MHKIKGFDMDE(::System::Int32 JPDJDMDLIGI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_MHKIKGFDMDE_OFFSET))(this, JPDJDMDLIGI);
	}

	static ::System::Void KDEMHPDGPPD(::System::Int32 MNKGKEHGOEN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_KDEMHPDGPPD_OFFSET))(MNKGKEHGOEN);
	}

	static ::System::Void LKMAEJHJFHL(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_LKMAEJHJFHL_OFFSET))(KIIBMJHNODP);
	}

	::System::Void GBDJMLCJKOE(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_GBDJMLCJKOE_OFFSET))(this, HICIJLFGCNL);
	}

	static ::System::Void IJFOMLAEOHJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNEBGKIFKKD_IJFOMLAEOHJ_OFFSET))();
	}

	::System::Void BKFPPFBBPCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_BKFPPFBBPCB_OFFSET))(this);
	}

	static ::System::Void FHIJNIPCBNA(::System::Int32 CNEJMJJCLMJ, ::System::Action_1<::System::Boolean>* NKNMOOEOGIA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_FHIJNIPCBNA_OFFSET))(CNEJMJJCLMJ, NKNMOOEOGIA);
	}

	::CBDIKLLFKGF* IKMGOKBLMEN()
	{
		return ((::CBDIKLLFKGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_IKMGOKBLMEN_OFFSET))(this);
	}

	static ::System::Void BBPPILLJKOI(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_BBPPILLJKOI_OFFSET))(KIIBMJHNODP);
	}

	::System::Void ABGKCAOCFCA(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_ABGKCAOCFCA_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Boolean CHLHKOPMJNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_CHLHKOPMJNE_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_CDKGGOMHFIL_OFFSET))(this);
	}

	static ::System::Void LHIMPIMMKDG(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_LHIMPIMMKDG_OFFSET))(KIIBMJHNODP);
	}

	static ::System::Void OEAPNGJDAPL(::System::Action* EPIKPNMMFOE)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_OEAPNGJDAPL_OFFSET))(EPIKPNMMFOE);
	}

	::System::Void GBBFJGFKGMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_GBBFJGFKGMJ_OFFSET))(this);
	}
};
