#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class HIOKJIKDLNM;
class HJBJCPPDAKK_NOOMOBBNGOO;
class KLEAOGNADDK;
class MDPKJKOEHJO;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define DGGKHNAHPAF_AHPIANMONEN_OFFSET UNITYSDK_OFFSET(0x1765A720)
#define DGGKHNAHPAF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17659280)
#define DGGKHNAHPAF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1765B7B0)
#define DGGKHNAHPAF_EDIMNKCBJJB_OFFSET UNITYSDK_OFFSET(0x1765B3A0)
#define DGGKHNAHPAF_IKAFLOPIMFN_OFFSET UNITYSDK_OFFSET(0x1765B7C0)
#define DGGKHNAHPAF_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1765AD20)
#define DGGKHNAHPAF_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x176590A0)
#define DGGKHNAHPAF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17659720)
#define DGGKHNAHPAF_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1765C140)
#define DGGKHNAHPAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1765A930)

inline static constexpr unsigned int DGGKHNAHPAF_TypeDefinitionIndex = 56071;

class DGGKHNAHPAF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* EOLOOPDJGGC; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* DFIHCFLIMDM; // 0x30
	::HIOKJIKDLNM* PEMLFJKGAPB; // 0x38
	::NAKBMNEBOEM* IBEOAIHKECL; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* OMBDHLLECCL; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* LOKOHIPNAEO; // 0x50
	::PALBHFKANAL_1<::System::Int32>* OIFKFCNJICK; // 0x58
	::PALBHFKANAL_1<::System::Int32>* NAMHLPIHIHJ; // 0x60
	::KLEAOGNADDK* PEJFADHCDOK; // 0x68
	::PALBHFKANAL_1<::MDPKJKOEHJO*>* APCEFLOGHGO; // 0x70
	::PALBHFKANAL_1<::System::String*>* LIBLLGLANGC; // 0x78
	::PALBHFKANAL_1<::System::Int32>* MFFEBDGNLKC; // 0x80
	::KLEAOGNADDK* JPNMIBNGOEN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGKHNAHPAF__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void EDIMNKCBJJB(::System::Collections::Generic::List_1<::System::Int32>* GHOEKGAHFIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_EDIMNKCBJJB_OFFSET))(this, GHOEKGAHFIF);
	}

	::HJBJCPPDAKK_NOOMOBBNGOO* AHPIANMONEN()
	{
		return ((::HJBJCPPDAKK_NOOMOBBNGOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_AHPIANMONEN_OFFSET))(this);
	}

	::System::Void IKAFLOPIMFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_IKAFLOPIMFN_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DGGKHNAHPAF_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
