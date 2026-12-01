#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFNLMENKBOK.h"
#include "unitysdk/DKGCFALKDDM.h"
#include "unitysdk/GNNGAABJNEI_1.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/NJHAJMMJLCG.h"
#include "unitysdk/System/ValueTuple_2.h"

class GGANEAKJHEC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFDNEHIBMGN_DJDOKMGGCCB_OFFSET UNITYSDK_OFFSET(0x17EA5570)
#define LFDNEHIBMGN_FALPEPKKPKC_OFFSET UNITYSDK_OFFSET(0x17EA5320)
#define LFDNEHIBMGN_FNMIIGNHMBP_OFFSET UNITYSDK_OFFSET(0x17EA4EF0)
#define LFDNEHIBMGN_MKAECFKMJHI_OFFSET UNITYSDK_OFFSET(0x17EA4C20)
#define LFDNEHIBMGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA5560)

inline static constexpr unsigned int LFDNEHIBMGN_TypeDefinitionIndex = 87241;

class LFDNEHIBMGN : public ::EFNLMENKBOK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDNEHIBMGN__CTOR_OFFSET))(this);
	}

	::System::Void MKAECFKMJHI(::NJHAJMMJLCG& JFOCNGJBBPF, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::GGANEAKJHEC*, ::DKGCFALKDDM>>* NEKIBNPPKCH, ::System::Int32 MCCIMGLKKFD)
	{
		return ((::System::Void(*)(::PVOID, ::NJHAJMMJLCG&, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::GGANEAKJHEC*, ::DKGCFALKDDM>>*, ::System::Int32))((::PBYTE)hIl2Cpp + LFDNEHIBMGN_MKAECFKMJHI_OFFSET))(this, JFOCNGJBBPF, NEKIBNPPKCH, MCCIMGLKKFD);
	}

	::System::Void FNMIIGNHMBP(::NJHAJMMJLCG& JFOCNGJBBPF, ::System::Collections::Generic::List_1<::DKGCFALKDDM>* DNFLIDBAGNN, ::GNNGAABJNEI_1<::MoleMole::HollowChessboard::RenderDataHandle> DDLAEFLCLPI)
	{
		return ((::System::Void(*)(::PVOID, ::NJHAJMMJLCG&, ::System::Collections::Generic::List_1<::DKGCFALKDDM>*, ::GNNGAABJNEI_1<::MoleMole::HollowChessboard::RenderDataHandle>))((::PBYTE)hIl2Cpp + LFDNEHIBMGN_FNMIIGNHMBP_OFFSET))(this, JFOCNGJBBPF, DNFLIDBAGNN, DDLAEFLCLPI);
	}

	::GGANEAKJHEC* FALPEPKKPKC(::NJHAJMMJLCG& JFOCNGJBBPF, ::DKGCFALKDDM MOBPFHDLJLK)
	{
		return ((::GGANEAKJHEC*(*)(::PVOID, ::NJHAJMMJLCG&, ::DKGCFALKDDM))((::PBYTE)hIl2Cpp + LFDNEHIBMGN_FALPEPKKPKC_OFFSET))(this, JFOCNGJBBPF, MOBPFHDLJLK);
	}

	::GGANEAKJHEC* DJDOKMGGCCB(::NJHAJMMJLCG& JFOCNGJBBPF)
	{
		return ((::GGANEAKJHEC*(*)(::PVOID, ::NJHAJMMJLCG&))((::PBYTE)hIl2Cpp + LFDNEHIBMGN_DJDOKMGGCCB_OFFSET))(this, JFOCNGJBBPF);
	}
};
