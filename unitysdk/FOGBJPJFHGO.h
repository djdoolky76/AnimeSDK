#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DFFGEPEAHIN;
class JAMCMFGEAIM;
class KNIMJBJMJID;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FOGBJPJFHGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18EC1200)
#define FOGBJPJFHGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18EC2170)
#define FOGBJPJFHGO_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x18EC1ED0)
#define FOGBJPJFHGO_HGMKFHOHDIJ_OFFSET UNITYSDK_OFFSET(0x18EC1F80)
#define FOGBJPJFHGO_ILNLGHCLCGP_OFFSET UNITYSDK_OFFSET(0x18EC2020)
#define FOGBJPJFHGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18EC16B0)
#define FOGBJPJFHGO_NDPMNAOLOPA_OFFSET UNITYSDK_OFFSET(0x18EC1570)
#define FOGBJPJFHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC1C20)

inline static constexpr unsigned int FOGBJPJFHGO_TypeDefinitionIndex = 81970;

class FOGBJPJFHGO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* OIFKFCNJICK; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* AIDLCGFHAIK; // 0x20
	::PALBHFKANAL_1<::System::Int32>* ONMOIMLEJLK; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x30
	::NAKBMNEBOEM* FLNFCMDCBMA; // 0x38
	::NAKBMNEBOEM* EGKKAAEPDLP; // 0x40
	::PALBHFKANAL_1<::System::String*>* CIAIAADLGHN; // 0x48
	::PALBHFKANAL_1<::System::Int32>* FKJCFGHJJFP; // 0x50
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void NDPMNAOLOPA(::KNIMJBJMJID* EEMMJIIDEIO, ::DFFGEPEAHIN*& OCKKGDNJMOJ, ::JAMCMFGEAIM* DCILDJDMLEN)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*, ::DFFGEPEAHIN*&, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_NDPMNAOLOPA_OFFSET))(this, EEMMJIIDEIO, OCKKGDNJMOJ, DCILDJDMLEN);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}

	::System::Void HGMKFHOHDIJ(::KNIMJBJMJID* JHCNJMPAMGC, ::DFFGEPEAHIN*& HKHKMBJKEBI, ::JAMCMFGEAIM* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*, ::DFFGEPEAHIN*&, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_HGMKFHOHDIJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void ILNLGHCLCGP(::KNIMJBJMJID* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_ILNLGHCLCGP_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
