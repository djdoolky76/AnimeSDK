#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class AJHCJMGCHJL;
class CALIGLBFJIG;
class FNHMLKAEEJA;
class KFBMALJDACO;
class PDGOCHKPEFN;
class PPKPJJMLIHG;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IAHBIEEFOCM_BBAMJIFHLPM_OFFSET UNITYSDK_OFFSET(0x13C573C0)
#define IAHBIEEFOCM_ELHLOJEJHKH_OFFSET UNITYSDK_OFFSET(0x13C571F0)
#define IAHBIEEFOCM_HGHJMMECAAM_OFFSET UNITYSDK_OFFSET(0x13C57090)
#define IAHBIEEFOCM_ICHNMINMHBI_OFFSET UNITYSDK_OFFSET(0x13C56F10)
#define IAHBIEEFOCM_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x13C56A20)
#define IAHBIEEFOCM_MPDGAPEIJFC_OFFSET UNITYSDK_OFFSET(0x13C56AB0)
#define IAHBIEEFOCM_NGGMONBHGEP_OFFSET UNITYSDK_OFFSET(0x13C56D30)
#define IAHBIEEFOCM_ONSTART_OFFSET UNITYSDK_OFFSET(0x13C56A60)
#define IAHBIEEFOCM_PDKLIKEBFIN_OFFSET UNITYSDK_OFFSET(0x13C57540)
#define IAHBIEEFOCM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C56AA0)

inline static constexpr unsigned int IAHBIEEFOCM_TypeDefinitionIndex = 68935;

class IAHBIEEFOCM : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_ONSTART_OFFSET))(this);
	}

	::System::Void MPDGAPEIJFC(::System::Collections::Generic::List_1<::System::Int32>* NCMEBHECADL, ::System::Boolean DMNBOPBECEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_MPDGAPEIJFC_OFFSET))(this, NCMEBHECADL, DMNBOPBECEO);
	}

	::System::Void NGGMONBHGEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_NGGMONBHGEP_OFFSET))(this);
	}

	::System::Void ICHNMINMHBI(::CALIGLBFJIG* OCJPKDGEDCC, ::System::Action_1<::PDGOCHKPEFN*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::CALIGLBFJIG*, ::System::Action_1<::PDGOCHKPEFN*>*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_ICHNMINMHBI_OFFSET))(this, OCJPKDGEDCC, FBOBPCBMJCP);
	}

	::System::Void HGHJMMECAAM(::System::Collections::Generic::List_1<::FNHMLKAEEJA*>* MINOLPJCLLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FNHMLKAEEJA*>*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_HGHJMMECAAM_OFFSET))(this, MINOLPJCLLP);
	}

	::System::Void ELHLOJEJHKH(::System::UInt32 GFMJHCGMEEC, ::System::Action_1<::PPKPJJMLIHG*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::PPKPJJMLIHG*>*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_ELHLOJEJHKH_OFFSET))(this, GFMJHCGMEEC, FBOBPCBMJCP);
	}

	::System::Void BBAMJIFHLPM(::AJHCJMGCHJL* OCJPKDGEDCC, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::AJHCJMGCHJL*, ::System::Action*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_BBAMJIFHLPM_OFFSET))(this, OCJPKDGEDCC, FBOBPCBMJCP);
	}

	::System::Void PDKLIKEBFIN(::System::Action_1<::KFBMALJDACO*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::KFBMALJDACO*>*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_PDKLIKEBFIN_OFFSET))(this, FBOBPCBMJCP);
	}
};
