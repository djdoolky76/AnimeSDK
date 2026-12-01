#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOOKKDBIIAD.h"
#include "unitysdk/System/Object.h"

class HBDFBAAJOJC;
class NBGDKPPLGDE;
namespace System { class Action; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define CKNHIKHKHGE_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x20B1C290)
#define CKNHIKHKHGE_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x20B1B7F0)
#define CKNHIKHKHGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20B1B6F0)
#define CKNHIKHKHGE_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x20B1B7D0)
#define CKNHIKHKHGE_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x20B1B7E0)
#define CKNHIKHKHGE_GIABHPDJGPA_OFFSET UNITYSDK_OFFSET(0x20B1BF30)
#define CKNHIKHKHGE_HEKPOEGKEKO_OFFSET UNITYSDK_OFFSET(0x20B1C370)
#define CKNHIKHKHGE_JAPLLMCGGMM_OFFSET UNITYSDK_OFFSET(0x20B1C380)
#define CKNHIKHKHGE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x20B1C2A0)
#define CKNHIKHKHGE_LFMCCHBACNH_OFFSET UNITYSDK_OFFSET(0x20B1C230)
#define CKNHIKHKHGE_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x20B1C390)
#define CKNHIKHKHGE_PAAOJDAHBMM_OFFSET UNITYSDK_OFFSET(0x20B1C0E0)
#define CKNHIKHKHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x20B1B5E0)

inline static constexpr unsigned int CKNHIKHKHGE_TypeDefinitionIndex = 8117;

class CKNHIKHKHGE : public ::System::Object
{
public:
	::NBGDKPPLGDE* DOKNJJMNEEF; // 0x10
	::System::Collections::Generic::Queue_1<::System::Action*>* OMCJKLIKNGH; // 0x18
	::System::Exception* _JLCAGJKFDDE_k__BackingField; // 0x20
	::System::Action_1<::System::Exception*>* OJGHMGFEHCG; // 0x28
	::System::String* KJKHEFDHAHM; // 0x30
	::HBDFBAAJOJC* LHKDGMJKKHG; // 0x38
	::System::Boolean MOIJKHCOGAC; // 0x40
	::System::Byte _padding0[0x3];
	::LOOKKDBIIAD _DFCAJGDLLHK_k__BackingField; // 0x44

	::System::Void _ctor(::HBDFBAAJOJC* MALGADLOHBK, ::NBGDKPPLGDE* AHNPJOCMLEI, ::System::Action_1<::System::Exception*>* HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::PVOID, ::HBDFBAAJOJC*, ::NBGDKPPLGDE*, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE__CTOR_OFFSET))(this, MALGADLOHBK, AHNPJOCMLEI, HCKFMCCMKOP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_DISPOSE_OFFSET))(this);
	}

	::System::Void EJACHFGHBPM(::LOOKKDBIIAD HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LOOKKDBIIAD))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CLGJDFILACJ(::HBDFBAAJOJC* HJONGEBNAHE, ::System::Action_1<::System::Exception*>* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::HBDFBAAJOJC*, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_CLGJDFILACJ_OFFSET))(this, HJONGEBNAHE, CGHIFLPNBPN);
	}

	::System::Void LFMCCHBACNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_LFMCCHBACNH_OFFSET))(this);
	}

	::System::Void GIABHPDJGPA(::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>* IENLBFJLPPA, ::System::Int32 BIOCAHKFBAA, ::System::Action_1<::System::Exception*>* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>*, ::System::Int32, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_GIABHPDJGPA_OFFSET))(this, IENLBFJLPPA, BIOCAHKFBAA, CGHIFLPNBPN);
	}

	::LOOKKDBIIAD BGNLOPIMIJJ()
	{
		return ((::LOOKKDBIIAD(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void PAAOJDAHBMM(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_PAAOJDAHBMM_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Exception* HEKPOEGKEKO()
	{
		return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_HEKPOEGKEKO_OFFSET))(this);
	}

	::System::Void JAPLLMCGGMM(::System::Exception* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_JAPLLMCGGMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MHPACIPADJO(::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_MHPACIPADJO_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_DKHEDDNAGEC_OFFSET))(this);
	}
};
