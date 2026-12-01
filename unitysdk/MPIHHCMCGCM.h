#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MPIHHCMCGCM_EPAKGGHMMNC.h"
#include "unitysdk/MPIHHCMCGCM_GGKBKFJAEMM.h"

class MEJKPEMCHHJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPIHHCMCGCM_ABOACJMHBIO_OFFSET UNITYSDK_OFFSET(0x14E0DAE0)
#define MPIHHCMCGCM_CHIILOADIMA_OFFSET UNITYSDK_OFFSET(0x14E0D6B0)
#define MPIHHCMCGCM_CJLMIPPJHCB_OFFSET UNITYSDK_OFFSET(0x14E0DC90)
#define MPIHHCMCGCM_ECJPDODMOPP_OFFSET UNITYSDK_OFFSET(0x14E0DDF0)
#define MPIHHCMCGCM_HKIAKKGPCOF_OFFSET UNITYSDK_OFFSET(0x14E0DD50)
#define MPIHHCMCGCM_JIEEKDLEGJA_OFFSET UNITYSDK_OFFSET(0x14E0DB70)
#define MPIHHCMCGCM_NOPJHEHFJIO_OFFSET UNITYSDK_OFFSET(0x14E0DF40)

inline static constexpr unsigned int MPIHHCMCGCM_TypeDefinitionIndex = 62387;

class MPIHHCMCGCM : public ::System::Object
{
public:
	static ::MPIHHCMCGCM_EPAKGGHMMNC CHIILOADIMA(::System::Int32 FOFHOIDBDPD)
	{
		return ((::MPIHHCMCGCM_EPAKGGHMMNC(*)(::System::Int32))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_CHIILOADIMA_OFFSET))(FOFHOIDBDPD);
	}

	static ::System::Boolean CJLMIPPJHCB(::System::Int32 AHEDHBGOHIG, ::MPIHHCMCGCM_GGKBKFJAEMM& KPABMAGOHMB)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MPIHHCMCGCM_GGKBKFJAEMM&))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_CJLMIPPJHCB_OFFSET))(AHEDHBGOHIG, KPABMAGOHMB);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* ABOACJMHBIO(::System::Int32 FOFHOIDBDPD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_ABOACJMHBIO_OFFSET))(FOFHOIDBDPD);
	}

	static ::System::Boolean JIEEKDLEGJA(::MPIHHCMCGCM_GGKBKFJAEMM KPABMAGOHMB)
	{
		return ((::System::Boolean(*)(::MPIHHCMCGCM_GGKBKFJAEMM))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_JIEEKDLEGJA_OFFSET))(KPABMAGOHMB);
	}

	static ::System::String* HKIAKKGPCOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_HKIAKKGPCOF_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Boolean ECJPDODMOPP(::System::Int32 FOFHOIDBDPD, ::System::Int32 AHEDHBGOHIG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_ECJPDODMOPP_OFFSET))(FOFHOIDBDPD, AHEDHBGOHIG);
	}

	static ::System::Collections::Generic::List_1<::MEJKPEMCHHJ*>* NOPJHEHFJIO(::System::Int32 FOFHOIDBDPD)
	{
		return ((::System::Collections::Generic::List_1<::MEJKPEMCHHJ*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_NOPJHEHFJIO_OFFSET))(FOFHOIDBDPD);
	}
};
