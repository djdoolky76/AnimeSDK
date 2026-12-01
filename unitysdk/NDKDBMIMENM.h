#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DDCECODKHPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDKDBMIMENM_AEIGPLDLKJP_OFFSET UNITYSDK_OFFSET(0x1E55BA10)
#define NDKDBMIMENM_BNBAHMJMKFI_OFFSET UNITYSDK_OFFSET(0x1E55B790)
#define NDKDBMIMENM_BNDBLFMCFJJ_OFFSET UNITYSDK_OFFSET(0x1E55B3F0)
#define NDKDBMIMENM_BPJDNKMMPNK_OFFSET UNITYSDK_OFFSET(0x1E55C0B0)
#define NDKDBMIMENM_CMMKHNIAGEK_OFFSET UNITYSDK_OFFSET(0x1E5355F0)
#define NDKDBMIMENM_CNCFFFPAFDG_OFFSET UNITYSDK_OFFSET(0x1E55BEE0)
#define NDKDBMIMENM_DENINGNEOJJ_OFFSET UNITYSDK_OFFSET(0x1E537610)
#define NDKDBMIMENM_EKKHJFHELAD_OFFSET UNITYSDK_OFFSET(0x1E55B950)
#define NDKDBMIMENM_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x1E535570)
#define NDKDBMIMENM_FBBDAJNFJGJ_OFFSET UNITYSDK_OFFSET(0x1E55C1D0)
#define NDKDBMIMENM_FHMEBFIMGBK_OFFSET UNITYSDK_OFFSET(0x1E55C100)
#define NDKDBMIMENM_JLJGOJJHGLJ_OFFSET UNITYSDK_OFFSET(0x1E55B9A0)
#define NDKDBMIMENM_JNIKJEGJAEA_OFFSET UNITYSDK_OFFSET(0x1E55BE20)
#define NDKDBMIMENM_LCDCAPNGJGA_OFFSET UNITYSDK_OFFSET(0x1E55BA20)
#define NDKDBMIMENM_MEKJPKHJKFJ_OFFSET UNITYSDK_OFFSET(0x1E55BE90)
#define NDKDBMIMENM_MLFHILGAEHJ_OFFSET UNITYSDK_OFFSET(0x1E55BBF0)
#define NDKDBMIMENM_NAGLNFBONDD_OFFSET UNITYSDK_OFFSET(0x1E55C300)
#define NDKDBMIMENM_NNDJBOEJHHB_OFFSET UNITYSDK_OFFSET(0x1E535F40)
#define NDKDBMIMENM_PEIEPPLOKHJ_OFFSET UNITYSDK_OFFSET(0x1E535660)
#define NDKDBMIMENM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E55B1B0)

inline static constexpr unsigned int NDKDBMIMENM_TypeDefinitionIndex = 35648;

class NDKDBMIMENM : public ::System::Object
{
public:
	static ::NDKDBMIMENM** StaticGet_HHFPBLEODDO()
	{
		return (::NDKDBMIMENM**)Il2CppClass::FromTypeDefinitionIndex(NDKDBMIMENM_TypeDefinitionIndex)->GetStaticField(0x2BAE0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>* AHGFGAGJGKL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::DDCECODKHPC*>* FJPHMFEOKJD; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* PLNDMAGNHLF; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* MEGMKLKJMKI; // 0x28
	::System::Boolean BFCOHLNAONG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKDBMIMENM__CTOR_OFFSET))(this);
	}

	::System::Boolean PEIEPPLOKHJ(::System::String* GDNBCIDDGGF, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_PEIEPPLOKHJ_OFFSET))(this, GDNBCIDDGGF, GJAIDBBKNBF);
	}

	::System::Void BNBAHMJMKFI(::System::String* GDNBCIDDGGF, ::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NDKDBMIMENM_BNBAHMJMKFI_OFFSET))(this, GDNBCIDDGGF, CCPNKJCCPKN);
	}

	::System::Void JLJGOJJHGLJ(::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::System::String*>* LKCIKILABHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_JLJGOJJHGLJ_OFFSET))(this, GDNBCIDDGGF, LKCIKILABHL);
	}

	::System::Boolean AEIGPLDLKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKDBMIMENM_AEIGPLDLKJP_OFFSET))(this);
	}

	::System::Void LCDCAPNGJGA(::System::String* GDNBCIDDGGF, ::System::String* GJAIDBBKNBF, ::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NDKDBMIMENM_LCDCAPNGJGA_OFFSET))(this, GDNBCIDDGGF, GJAIDBBKNBF, CCPNKJCCPKN);
	}

	::System::Void EKKHJFHELAD(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_EKKHJFHELAD_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Boolean CMMKHNIAGEK(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_CMMKHNIAGEK_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Collections::Generic::List_1<::System::String*>* MLFHILGAEHJ()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKDBMIMENM_MLFHILGAEHJ_OFFSET))(this);
	}

	::System::Void DENINGNEOJJ(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_DENINGNEOJJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JNIKJEGJAEA(::System::String* DLGBACBDBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_JNIKJEGJAEA_OFFSET))(this, DLGBACBDBIG);
	}

	::DDCECODKHPC* BNDBLFMCFJJ(::System::String* GDNBCIDDGGF)
	{
		return ((::DDCECODKHPC*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_BNDBLFMCFJJ_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void CNCFFFPAFDG(::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDKDBMIMENM_CNCFFFPAFDG_OFFSET))(this, CCPNKJCCPKN);
	}

	::System::Void BPJDNKMMPNK(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_BPJDNKMMPNK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void FHMEBFIMGBK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDKDBMIMENM_FHMEBFIMGBK_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::NDKDBMIMENM* EOLPEEGLJBB()
	{
		return ((::NDKDBMIMENM*(*)())((::PBYTE)hIl2Cpp + NDKDBMIMENM_EOLPEEGLJBB_OFFSET))();
	}

	::System::Void NNDJBOEJHHB(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_NNDJBOEJHHB_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Collections::Generic::List_1<::System::String*>* FBBDAJNFJGJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_FBBDAJNFJGJ_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void MEKJPKHJKFJ(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NDKDBMIMENM_MEKJPKHJKFJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NAGLNFBONDD(::System::String* GDNBCIDDGGF, ::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NDKDBMIMENM_NAGLNFBONDD_OFFSET))(this, GDNBCIDDGGF, CCPNKJCCPKN);
	}
};
