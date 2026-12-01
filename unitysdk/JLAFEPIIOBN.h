#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/InLevelCustomPerformerRunnerEnvironment.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class DFFGEPEAHIN;
class JAMCMFGEAIM;
class KHECCFHHEKG;
class KNIMJBJMJID;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JLAFEPIIOBN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14725D00)
#define JLAFEPIIOBN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14726880)
#define JLAFEPIIOBN_HGMKFHOHDIJ_OFFSET UNITYSDK_OFFSET(0x14726890)
#define JLAFEPIIOBN_ILNLGHCLCGP_OFFSET UNITYSDK_OFFSET(0x14726930)
#define JLAFEPIIOBN_JEGICKCGIHM_OFFSET UNITYSDK_OFFSET(0x147265C0)
#define JLAFEPIIOBN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14726050)
#define JLAFEPIIOBN_NDPMNAOLOPA_OFFSET UNITYSDK_OFFSET(0x14725F10)
#define JLAFEPIIOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x147266B0)

inline static constexpr unsigned int JLAFEPIIOBN_TypeDefinitionIndex = 78933;

class JLAFEPIIOBN : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x28
	::KELKHOPINGK_1<::KHECCFHHEKG*>* AAIIBEPENPF; // 0x30
	::PALBHFKANAL_1<::System::String*>* ACKCHLPBIDA; // 0x38
	::PALBHFKANAL_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* AGFIHFIHNII; // 0x40
	::PALBHFKANAL_1<::System::String*>* JHGIBLBPCCG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAFEPIIOBN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void NDPMNAOLOPA(::KNIMJBJMJID* EEMMJIIDEIO, ::DFFGEPEAHIN*& OCKKGDNJMOJ, ::JAMCMFGEAIM* DCILDJDMLEN)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*, ::DFFGEPEAHIN*&, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_NDPMNAOLOPA_OFFSET))(this, EEMMJIIDEIO, OCKKGDNJMOJ, DCILDJDMLEN);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask JEGICKCGIHM(::KHECCFHHEKG* ECHJADIOGHF, ::EFOGHJBMEJN JPHOHPOBAHE, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::KHECCFHHEKG*, ::EFOGHJBMEJN, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_JEGICKCGIHM_OFFSET))(ECHJADIOGHF, JPHOHPOBAHE, PJDJEOFHLGM);
	}

	::System::Void HGMKFHOHDIJ(::KNIMJBJMJID* JHCNJMPAMGC, ::DFFGEPEAHIN*& HKHKMBJKEBI, ::JAMCMFGEAIM* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*, ::DFFGEPEAHIN*&, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_HGMKFHOHDIJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::System::Void ILNLGHCLCGP(::KNIMJBJMJID* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_ILNLGHCLCGP_OFFSET))(EEMMJIIDEIO);
	}
};
