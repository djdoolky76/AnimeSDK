#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class IKEFMJEMMGC;
class NMNAEODLNPM;
class ODFAGCFFMKP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIFLEGJFHOD_BFLKONHGIJC_OFFSET UNITYSDK_OFFSET(0x184E39F0)
#define FIFLEGJFHOD_BMFNMEHHGNM_OFFSET UNITYSDK_OFFSET(0x184E3B50)
#define FIFLEGJFHOD_CKGNLFDMLFP_OFFSET UNITYSDK_OFFSET(0x184E3990)
#define FIFLEGJFHOD_DDEDKBDIEKP_OFFSET UNITYSDK_OFFSET(0x184E3970)
#define FIFLEGJFHOD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x184E3590)
#define FIFLEGJFHOD_EAGAJBDLDPL_OFFSET UNITYSDK_OFFSET(0x184E3C80)
#define FIFLEGJFHOD_GBAPLMJEMMM_OFFSET UNITYSDK_OFFSET(0x184E3300)
#define FIFLEGJFHOD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x184E30A0)
#define FIFLEGJFHOD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x184E3620)
#define FIFLEGJFHOD_HMFEKODFNCG_OFFSET UNITYSDK_OFFSET(0x184E3880)
#define FIFLEGJFHOD_LKABHIDPOBB_OFFSET UNITYSDK_OFFSET(0x184E3D70)
#define FIFLEGJFHOD_NKFKGMKHLBE_OFFSET UNITYSDK_OFFSET(0x184E3AD0)
#define FIFLEGJFHOD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x184E2F00)
#define FIFLEGJFHOD_PKFGDCKBLGN_OFFSET UNITYSDK_OFFSET(0x184E36A0)
#define FIFLEGJFHOD__CCTOR_OFFSET UNITYSDK_OFFSET(0x184E30F0)
#define FIFLEGJFHOD__CTOR_OFFSET UNITYSDK_OFFSET(0x184E3170)

inline static constexpr unsigned int FIFLEGJFHOD_TypeDefinitionIndex = 64904;

class FIFLEGJFHOD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x5B; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::NMNAEODLNPM*>* BGKINDAKKLG; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NMNAEODLNPM*>* JFJOEKPPACL; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::IKEFMJEMMGC*>* PLOEDDKDNPB; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIFLEGJFHOD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLEGJFHOD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_GETCLASSID_OFFSET))(this);
	}

	::System::Void GBAPLMJEMMM(::NMNAEODLNPM* HNEFHCCDLGF)
	{
		return ((::System::Void(*)(::PVOID, ::NMNAEODLNPM*))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_GBAPLMJEMMM_OFFSET))(this, HNEFHCCDLGF);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::FIFLEGJFHOD* GNKOMIEMKDG()
	{
		return ((::FIFLEGJFHOD*(*)())((::PBYTE)hIl2Cpp + FIFLEGJFHOD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void PKFGDCKBLGN(::System::String* BIJCMBDAPCP, ::ODFAGCFFMKP* CBFNDHBOLAI, ::System::Single ODKKJDOJCMB, ::System::Single KJJPDHBJLFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::ODFAGCFFMKP*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_PKFGDCKBLGN_OFFSET))(this, BIJCMBDAPCP, CBFNDHBOLAI, ODKKJDOJCMB, KJJPDHBJLFD);
	}

	::NMNAEODLNPM* HMFEKODFNCG(::System::String* NEMKIJAJPDC)
	{
		return ((::NMNAEODLNPM*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_HMFEKODFNCG_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Int32 DDEDKBDIEKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_DDEDKBDIEKP_OFFSET))(this);
	}

	::NMNAEODLNPM* CKGNLFDMLFP(::System::String* ADGAFENGMHP)
	{
		return ((::NMNAEODLNPM*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_CKGNLFDMLFP_OFFSET))(this, ADGAFENGMHP);
	}

	::NMNAEODLNPM* BFLKONHGIJC(::System::Int32 MPBLCKPDJJN)
	{
		return ((::NMNAEODLNPM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_BFLKONHGIJC_OFFSET))(this, MPBLCKPDJJN);
	}

	::System::Object* NKFKGMKHLBE()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_NKFKGMKHLBE_OFFSET))(this);
	}

	::System::Void BMFNMEHHGNM(::System::String* BIJCMBDAPCP, ::ODFAGCFFMKP* CBFNDHBOLAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::ODFAGCFFMKP*))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_BMFNMEHHGNM_OFFSET))(this, BIJCMBDAPCP, CBFNDHBOLAI);
	}

	::IKEFMJEMMGC* EAGAJBDLDPL(::System::String* BIJCMBDAPCP)
	{
		return ((::IKEFMJEMMGC*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_EAGAJBDLDPL_OFFSET))(this, BIJCMBDAPCP);
	}

	::System::Void LKABHIDPOBB(::NMNAEODLNPM* HNEFHCCDLGF)
	{
		return ((::System::Void(*)(::PVOID, ::NMNAEODLNPM*))((::PBYTE)hIl2Cpp + FIFLEGJFHOD_LKABHIDPOBB_OFFSET))(this, HNEFHCCDLGF);
	}
};
