#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class FJDMMHJNDKI;
class JKKPCJJIEAM;
class KOOAOJCBHLB;
class NFMKGILPDEI;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJBHCJGHPIP_AMDAMKPNCNN_OFFSET UNITYSDK_OFFSET(0x1706A1C0)
#define DJBHCJGHPIP_BEBKMDNCMDD_OFFSET UNITYSDK_OFFSET(0x1706B980)
#define DJBHCJGHPIP_BFEHEFKGPND_OFFSET UNITYSDK_OFFSET(0x1706BA10)
#define DJBHCJGHPIP_CCIDKPJMKPB_OFFSET UNITYSDK_OFFSET(0x1706AD10)
#define DJBHCJGHPIP_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1706CAC0)
#define DJBHCJGHPIP_CFODMGMMIEH_OFFSET UNITYSDK_OFFSET(0x1706B390)
#define DJBHCJGHPIP_CPDFFGDJFPG_OFFSET UNITYSDK_OFFSET(0x1706BBF0)
#define DJBHCJGHPIP_DCLCPEMCOFM_OFFSET UNITYSDK_OFFSET(0x1706B0C0)
#define DJBHCJGHPIP_DDNNKAEMDFF_OFFSET UNITYSDK_OFFSET(0x1706A880)
#define DJBHCJGHPIP_DHKEBEANMNO_OFFSET UNITYSDK_OFFSET(0x1706C600)
#define DJBHCJGHPIP_ECEHLBEBGKD_OFFSET UNITYSDK_OFFSET(0x1706CB50)
#define DJBHCJGHPIP_EHFIPAIPHKG_OFFSET UNITYSDK_OFFSET(0x1706A960)
#define DJBHCJGHPIP_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x1706C530)
#define DJBHCJGHPIP_FOHPLHBLPMC_OFFSET UNITYSDK_OFFSET(0x1706C750)
#define DJBHCJGHPIP_GALBMHMIJDE_OFFSET UNITYSDK_OFFSET(0x1706A630)
#define DJBHCJGHPIP_HBNNDBDNHLD_OFFSET UNITYSDK_OFFSET(0x1706BAB0)
#define DJBHCJGHPIP_IHBJABHLCNC_OFFSET UNITYSDK_OFFSET(0x1706B270)
#define DJBHCJGHPIP_INIJFJCOMGM_OFFSET UNITYSDK_OFFSET(0x1706CD00)
#define DJBHCJGHPIP_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1706C4A0)
#define DJBHCJGHPIP_MKOGBAAGMEI_OFFSET UNITYSDK_OFFSET(0x1706C7A0)
#define DJBHCJGHPIP_OBDGDKCFIHO_OFFSET UNITYSDK_OFFSET(0x1706A6C0)
#define DJBHCJGHPIP_OLAPFIIMGOI_OFFSET UNITYSDK_OFFSET(0x1706B830)
#define DJBHCJGHPIP_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1706A010)
#define DJBHCJGHPIP_ONSTART_OFFSET UNITYSDK_OFFSET(0x17069BB0)
#define DJBHCJGHPIP_PPGFHMMPDFI_OFFSET UNITYSDK_OFFSET(0x1706B220)
#define DJBHCJGHPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1706A110)

inline static constexpr unsigned int DJBHCJGHPIP_TypeDefinitionIndex = 64636;

class DJBHCJGHPIP : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KOOAOJCBHLB*>* JLGHDFKLDMN; // 0x18
	::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Int32>* DOLDDMAFFBB; // 0x20
	::NFMKGILPDEI* LDLJAPBBIDO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_ONSHUTDOWN_OFFSET))(this);
	}

	::System::String* AMDAMKPNCNN(::System::Int32& DJOJKEBAIAC, ::System::Int32& NJMAAGLNNDN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_AMDAMKPNCNN_OFFSET))(this, DJOJKEBAIAC, NJMAAGLNNDN);
	}

	::KOOAOJCBHLB* DDNNKAEMDFF(::System::Int32 HLIECABIHNK)
	{
		return ((::KOOAOJCBHLB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_DDNNKAEMDFF_OFFSET))(this, HLIECABIHNK);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EHFIPAIPHKG(::System::Int32 CIAMMHHGELO)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_EHFIPAIPHKG_OFFSET))(this, CIAMMHHGELO);
	}

	::System::Int32 CCIDKPJMKPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_CCIDKPJMKPB_OFFSET))(this);
	}

	::System::Void PPGFHMMPDFI(::NFMKGILPDEI* OHHJLHHKEJG)
	{
		return ((::System::Void(*)(::PVOID, ::NFMKGILPDEI*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_PPGFHMMPDFI_OFFSET))(this, OHHJLHHKEJG);
	}

	::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>* OBDGDKCFIHO(::System::Int32 MGAGAFKCDDP)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::JKKPCJJIEAM*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_OBDGDKCFIHO_OFFSET))(this, MGAGAFKCDDP);
	}

	::System::Int32 CFODMGMMIEH(::System::Int32 HLIECABIHNK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_CFODMGMMIEH_OFFSET))(this, HLIECABIHNK);
	}

	::System::Void HBNNDBDNHLD(::System::Int32& OOKBNJNBEDD, ::System::Int32& NINEFDPCGJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_HBNNDBDNHLD_OFFSET))(this, OOKBNJNBEDD, NINEFDPCGJL);
	}

	::JKKPCJJIEAM* OLAPFIIMGOI(::System::Int32 HLIECABIHNK)
	{
		return ((::JKKPCJJIEAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_OLAPFIIMGOI_OFFSET))(this, HLIECABIHNK);
	}

	::System::Int32 CPDFFGDJFPG(::System::Int32 CNPPJGCHNJK, ::System::Int32& HLIECABIHNK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_CPDFFGDJFPG_OFFSET))(this, CNPPJGCHNJK, HLIECABIHNK);
	}

	::System::Int32 BEBKMDNCMDD(::System::Int32 HLIECABIHNK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_BEBKMDNCMDD_OFFSET))(this, HLIECABIHNK);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_MHJLNELDCEP_OFFSET))(this);
	}

	static ::DJBHCJGHPIP* EOLPEEGLJBB()
	{
		return ((::DJBHCJGHPIP*(*)())((::PBYTE)hIl2Cpp + DJBHCJGHPIP_EOLPEEGLJBB_OFFSET))();
	}

	::System::Int32 DCLCPEMCOFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_DCLCPEMCOFM_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* DHKEBEANMNO()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_DHKEBEANMNO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FJDMMHJNDKI*>* IHBJABHLCNC(::System::Int32 MGAGAFKCDDP)
	{
		return ((::System::Collections::Generic::List_1<::FJDMMHJNDKI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_IHBJABHLCNC_OFFSET))(this, MGAGAFKCDDP);
	}

	::System::UInt32 FOHPLHBLPMC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_FOHPLHBLPMC_OFFSET))(this);
	}

	::System::Void MKOGBAAGMEI(::KOOAOJCBHLB* INDMHKMMADH)
	{
		return ((::System::Void(*)(::PVOID, ::KOOAOJCBHLB*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_MKOGBAAGMEI_OFFSET))(this, INDMHKMMADH);
	}

	::System::Int32 GALBMHMIJDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_GALBMHMIJDE_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Int32 BFEHEFKGPND(::System::Int32 CNPPJGCHNJK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_BFEHEFKGPND_OFFSET))(this, CNPPJGCHNJK);
	}

	::System::Int32 ECEHLBEBGKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_ECEHLBEBGKD_OFFSET))(this);
	}

	::System::Void INIJFJCOMGM(::System::Int32 JIHDGCFLHGI, ::System::Int32 PEFNCJPNLBA, ::System::Int32 ILFAANKMBDC, ::System::Int64 PPLJMLINNGB, ::System::Action* LACNGPIHBON, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int64, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_INIJFJCOMGM_OFFSET))(this, JIHDGCFLHGI, PEFNCJPNLBA, ILFAANKMBDC, PPLJMLINNGB, LACNGPIHBON, BIOHJAKCKMP);
	}
};
