#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKAIMCMNCN.h"
#include "unitysdk/Foundation/AssetLocation.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/IPOKDFDCBNE.h"
#include "unitysdk/System/Object.h"

class HGLOPDGCOHB;
namespace MoleMole { class DownloadFileInfo; }
namespace MoleMole { class DownloadManifest; }
namespace MoleMole { class DownloadRevision; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DAKCCDGLOOD_ANBNFKLKDMK_OFFSET UNITYSDK_OFFSET(0x17044C60)
#define DAKCCDGLOOD_BOMIENIAGGN_OFFSET UNITYSDK_OFFSET(0x17044D90)
#define DAKCCDGLOOD_DJCPBAGCLIL_OFFSET UNITYSDK_OFFSET(0x17044E10)
#define DAKCCDGLOOD_EAOBFAIDFGF_OFFSET UNITYSDK_OFFSET(0x17045090)
#define DAKCCDGLOOD_EFBJCMLIBAB_OFFSET UNITYSDK_OFFSET(0x170456B0)
#define DAKCCDGLOOD_FEKBGKHMFMB_OFFSET UNITYSDK_OFFSET(0x17044F50)
#define DAKCCDGLOOD_HEAGNKPPGEO_OFFSET UNITYSDK_OFFSET(0x17044D00)
#define DAKCCDGLOOD_IDFCKHAEJBK_OFFSET UNITYSDK_OFFSET(0x17045550)
#define DAKCCDGLOOD_JIOJIPDGBBM_OFFSET UNITYSDK_OFFSET(0x17044FF0)
#define DAKCCDGLOOD_LDDHGNAJENJ_OFFSET UNITYSDK_OFFSET(0x17045430)
#define DAKCCDGLOOD_LKJAJFFBLPC_OFFSET UNITYSDK_OFFSET(0x17045960)
#define DAKCCDGLOOD_MIFFJOBLEMJ_OFFSET UNITYSDK_OFFSET(0x17044BE0)
#define DAKCCDGLOOD_NDDHOBLHEAN_OFFSET UNITYSDK_OFFSET(0x17045AA0)
#define DAKCCDGLOOD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17044BD0)

inline static constexpr unsigned int DAKCCDGLOOD_TypeDefinitionIndex = 49222;

class DAKCCDGLOOD : public ::System::Object
{
public:
	static ::IPOKDFDCBNE* StaticGet_NPDMKFFNHDM()
	{
		return (::IPOKDFDCBNE*)Il2CppClass::FromTypeDefinitionIndex(DAKCCDGLOOD_TypeDefinitionIndex)->GetStaticField(0x15AD0);
	}
	// static const ::System::String* GPFNDCEJKHJ; // 0x0
	// static const ::System::String* PLDJKGFAHHC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAKCCDGLOOD__CCTOR_OFFSET))();
	}

	static ::System::Boolean MIFFJOBLEMJ(::Foundation::AssetLocation ALMCKCHJPOP, ::AEKAIMCMNCN& GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::Foundation::AssetLocation, ::AEKAIMCMNCN&))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_MIFFJOBLEMJ_OFFSET))(ALMCKCHJPOP, GDNBCIDDGGF);
	}

	static ::HGLOPDGCOHB* ANBNFKLKDMK(::System::String* JHNEGKCFFBF)
	{
		return ((::HGLOPDGCOHB*(*)(::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_ANBNFKLKDMK_OFFSET))(JHNEGKCFFBF);
	}

	static ::System::String* BOMIENIAGGN(::Foundation::ResourceFileType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::Foundation::ResourceFileType))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_BOMIENIAGGN_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::String* DJCPBAGCLIL(::System::String* CBMGPBBOJOA, ::System::String* AOEABBIFHEK, ::System::String* CLJOGBEDLGJ)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_DJCPBAGCLIL_OFFSET))(CBMGPBBOJOA, AOEABBIFHEK, CLJOGBEDLGJ);
	}

	static ::System::Void FEKBGKHMFMB(::System::String* AKBKDOOIHNF, ::System::String* IMFNKLFBNNA)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_FEKBGKHMFMB_OFFSET))(AKBKDOOIHNF, IMFNKLFBNNA);
	}

	static ::MoleMole::DownloadManifest* HEAGNKPPGEO(::System::String* JHNEGKCFFBF)
	{
		return ((::MoleMole::DownloadManifest*(*)(::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_HEAGNKPPGEO_OFFSET))(JHNEGKCFFBF);
	}

	static ::System::Void JIOJIPDGBBM(::System::String* PNMFOKAHPHG, ::MoleMole::DownloadRevision* ONGMLOFCNAH)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::DownloadRevision*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_JIOJIPDGBBM_OFFSET))(PNMFOKAHPHG, ONGMLOFCNAH);
	}

	static ::System::Boolean EAOBFAIDFGF(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::String* HOEPABPPPMF, ::System::String* NDDKCPCPABP, ::System::String* AAGIGFCEMJC)
	{
		return ((::System::Boolean(*)(::Foundation::ResourceFileType, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_EAOBFAIDFGF_OFFSET))(EDLHIBBHHIK, HOEPABPPPMF, NDDKCPCPABP, AAGIGFCEMJC);
	}

	static ::System::String* LDDHGNAJENJ(::Foundation::ResourceFileType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::Foundation::ResourceFileType))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_LDDHGNAJENJ_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Int64 IDFCKHAEJBK(::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>* BNHLDHNPKJA)
	{
		return ((::System::Int64(*)(::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_IDFCKHAEJBK_OFFSET))(BNHLDHNPKJA);
	}

	static ::MoleMole::DownloadRevision* EFBJCMLIBAB(::Foundation::ResourceFileType HKNNGGFDEEE, ::System::String* AKBKDOOIHNF, ::System::String* IJMCNFNGJGN)
	{
		return ((::MoleMole::DownloadRevision*(*)(::Foundation::ResourceFileType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_EFBJCMLIBAB_OFFSET))(HKNNGGFDEEE, AKBKDOOIHNF, IJMCNFNGJGN);
	}

	static ::System::String* LKJAJFFBLPC(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::String* DPOKDCFGAIA)
	{
		return ((::System::String*(*)(::Foundation::ResourceFileType, ::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_LKJAJFFBLPC_OFFSET))(EDLHIBBHHIK, DPOKDCFGAIA);
	}

	static ::System::Void NDDHOBLHEAN(::MoleMole::DownloadManifest* ANLPEMCKPOH, ::System::String* IJMCNFNGJGN)
	{
		return ((::System::Void(*)(::MoleMole::DownloadManifest*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCCDGLOOD_NDDHOBLHEAN_OFFSET))(ANLPEMCKPOH, IJMCNFNGJGN);
	}
};
