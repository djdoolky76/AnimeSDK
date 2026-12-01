#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AGKAKPJDHFK.h"
#include "unitysdk/NJHAJMMJLCG.h"
#include "unitysdk/System/Nullable_1.h"

class ALIMKIBDGOD;
class FLGPGNGIHKG;
class GGANEAKJHEC;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDCGHEAPNPE_CFFOIGHADKB_OFFSET UNITYSDK_OFFSET(0x18F351A0)
#define KDCGHEAPNPE_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x18F34C80)
#define KDCGHEAPNPE_ECEFHALIELA_OFFSET UNITYSDK_OFFSET(0x18F350B0)
#define KDCGHEAPNPE_EJEAICOJLHK_OFFSET UNITYSDK_OFFSET(0x18F35390)
#define KDCGHEAPNPE_GFLIHKALGBJ_OFFSET UNITYSDK_OFFSET(0x18F35190)
#define KDCGHEAPNPE_GNOPEHDJCPG_OFFSET UNITYSDK_OFFSET(0x18F35060)
#define KDCGHEAPNPE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18F35420)
#define KDCGHEAPNPE_OBBCOIJJDAE_OFFSET UNITYSDK_OFFSET(0x18F351B0)
#define KDCGHEAPNPE__CTOR_OFFSET UNITYSDK_OFFSET(0x18F35610)

inline static constexpr unsigned int KDCGHEAPNPE_TypeDefinitionIndex = 94664;

class KDCGHEAPNPE : public ::System::Object
{
public:
	::GGANEAKJHEC* OBAHDCNJNJG; // 0x10
	::GGANEAKJHEC* BNCJLFGFPGO; // 0x18
	::System::Action_1<::GGANEAKJHEC*>* _NIHECDNKGON_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGHEAPNPE__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::AGKAKPJDHFK> CLGJDFILACJ(::NJHAJMMJLCG& JFOCNGJBBPF)
	{
		return ((::System::Nullable_1<::AGKAKPJDHFK>(*)(::PVOID, ::NJHAJMMJLCG&))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_CLGJDFILACJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void GNOPEHDJCPG(::GGANEAKJHEC* DHLGBICOAAD, ::NJHAJMMJLCG& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GGANEAKJHEC*, ::NJHAJMMJLCG&))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_GNOPEHDJCPG_OFFSET))(this, DHLGBICOAAD, JFOCNGJBBPF);
	}

	::System::Void ECEFHALIELA(::GGANEAKJHEC* MDGOHFHOOIL)
	{
		return ((::System::Void(*)(::PVOID, ::GGANEAKJHEC*))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_ECEFHALIELA_OFFSET))(this, MDGOHFHOOIL);
	}

	::System::Action_1<::GGANEAKJHEC*>* GFLIHKALGBJ()
	{
		return ((::System::Action_1<::GGANEAKJHEC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_GFLIHKALGBJ_OFFSET))(this);
	}

	::System::Void CFFOIGHADKB(::System::Action_1<::GGANEAKJHEC*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::GGANEAKJHEC*>*))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_CFFOIGHADKB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OBBCOIJJDAE(::System::Collections::Generic::List_1<::GGANEAKJHEC*>*& HNKPIJBBEMN, ::ALIMKIBDGOD* AEBONGPEOCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GGANEAKJHEC*>*&, ::ALIMKIBDGOD*))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_OBBCOIJJDAE_OFFSET))(this, HNKPIJBBEMN, AEBONGPEOCP);
	}

	::System::Boolean EJEAICOJLHK(::NJHAJMMJLCG& JHGBFNNNPCD, ::System::Boolean& JEALLGPFDLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::NJHAJMMJLCG&, ::System::Boolean&))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_EJEAICOJLHK_OFFSET))(this, JHGBFNNNPCD, JEALLGPFDLE);
	}

	::System::Void MJPNJNDNLIE(::FLGPGNGIHKG* AEBONGPEOCP)
	{
		return ((::System::Void(*)(::PVOID, ::FLGPGNGIHKG*))((::PBYTE)hIl2Cpp + KDCGHEAPNPE_MJPNJNDNLIE_OFFSET))(this, AEBONGPEOCP);
	}
};
