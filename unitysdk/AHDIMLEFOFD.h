#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/BONGAOLIEBN.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class ICJNLBECLIJ;
class KGIPMPKJMBJ;
class KMMLNOFPEHH;
class NAKBMNEBOEM;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AHDIMLEFOFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15171330)
#define AHDIMLEFOFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15172E60)
#define AHDIMLEFOFD_CODPGHBGIHD_OFFSET UNITYSDK_OFFSET(0x151728F0)
#define AHDIMLEFOFD_FKKJKJIAKKN_OFFSET UNITYSDK_OFFSET(0x15172C20)
#define AHDIMLEFOFD_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x151711A0)
#define AHDIMLEFOFD_JDPCBCPFFHF_OFFSET UNITYSDK_OFFSET(0x151727C0)
#define AHDIMLEFOFD_JJHHIOGLBMJ_OFFSET UNITYSDK_OFFSET(0x15171FF0)
#define AHDIMLEFOFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15171770)
#define AHDIMLEFOFD_LOJILBPGCBM_OFFSET UNITYSDK_OFFSET(0x15172550)
#define AHDIMLEFOFD_MKCJNIGDIGI_OFFSET UNITYSDK_OFFSET(0x151717E0)
#define AHDIMLEFOFD_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15172DD0)
#define AHDIMLEFOFD_PKHEGGEDNGG_OFFSET UNITYSDK_OFFSET(0x15171CA0)
#define AHDIMLEFOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x151718F0)

inline static constexpr unsigned int AHDIMLEFOFD_TypeDefinitionIndex = 59301;

class AHDIMLEFOFD : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* CKHFGFPEAOD; // 0x0
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* PBKHIBHLPDK; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* IKLOJBFPACJ; // 0x30
	::PALBHFKANAL_1<::System::String*>* GDMOGNNMIBB; // 0x38
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x40
	::PALBHFKANAL_1<::System::Single>* IEKDIDJLIEN; // 0x48
	::NAKBMNEBOEM* FLNFCMDCBMA; // 0x50
	::PALBHFKANAL_1<::System::Int32>* FFEEBPHGKCH; // 0x58
	::PALBHFKANAL_1<::KGIPMPKJMBJ*>* LGFAKFAPEOO; // 0x60
	::NAKBMNEBOEM* LJBBBDMFNAA; // 0x68
	::PALBHFKANAL_1<::System::Int32>* KHBFPFOJDJC; // 0x70
	::KELKHOPINGK_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* IKMBMPOLIHN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDIMLEFOFD__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void MKCJNIGDIGI(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_MKCJNIGDIGI_OFFSET))(this, AADBGMDGJPB);
	}

	static ::KMMLNOFPEHH* LOJILBPGCBM(::BONGAOLIEBN IOANJCEHOPF, ::System::Boolean HHPHIEEKLKD)
	{
		return ((::KMMLNOFPEHH*(*)(::BONGAOLIEBN, ::System::Boolean))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_LOJILBPGCBM_OFFSET))(IOANJCEHOPF, HHPHIEEKLKD);
	}

	static ::System::Void JDPCBCPFFHF(::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_JDPCBCPFFHF_OFFSET))(GCLGPANBPLF);
	}

	::System::Void JJHHIOGLBMJ(::ICJNLBECLIJ* KPFHOJIGBCO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::ICJNLBECLIJ*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_JJHHIOGLBMJ_OFFSET))(this, KPFHOJIGBCO, AADBGMDGJPB);
	}

	static ::System::Boolean FKKJKJIAKKN(::System::Int32 IAJJINEEIPD, ::BONGAOLIEBN& IOANJCEHOPF)
	{
		return ((::System::Boolean(*)(::System::Int32, ::BONGAOLIEBN&))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_FKKJKJIAKKN_OFFSET))(IAJJINEEIPD, IOANJCEHOPF);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::ICJNLBECLIJ* PKHEGGEDNGG(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::ICJNLBECLIJ*(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_PKHEGGEDNGG_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void CODPGHBGIHD(::MoleMole::Battle::Entity* MEAFEOAPDPC, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + AHDIMLEFOFD_CODPGHBGIHD_OFFSET))(MEAFEOAPDPC, GCLGPANBPLF);
	}
};
