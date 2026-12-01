#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/POELAKLPEEN.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class AEBADJPENNG;
class JMKGGGJMFAE;
class PGHLCICCBAO;
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCOECNKGBHI_AIMCMBNCFJA_OFFSET UNITYSDK_OFFSET(0x17E5E950)
#define KCOECNKGBHI_AODGMECKBBP_OFFSET UNITYSDK_OFFSET(0x17E5EE40)
#define KCOECNKGBHI_BOLBAOAMMIB_OFFSET UNITYSDK_OFFSET(0x17E5EC60)
#define KCOECNKGBHI_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x17E5EBD0)
#define KCOECNKGBHI_DAAFHJMOLIH_OFFSET UNITYSDK_OFFSET(0x17E5D5C0)
#define KCOECNKGBHI_DBHCDHIHDCF_OFFSET UNITYSDK_OFFSET(0x17E5B560)
#define KCOECNKGBHI_DGPIKAHPCOE_OFFSET UNITYSDK_OFFSET(0x17E5D2F0)
#define KCOECNKGBHI_EMPDJIHHDHD_OFFSET UNITYSDK_OFFSET(0x17E5DA30)
#define KCOECNKGBHI_HFAOPHAGCKB_OFFSET UNITYSDK_OFFSET(0x17E5E830)
#define KCOECNKGBHI_HKFGMHJNMLO_OFFSET UNITYSDK_OFFSET(0x17E5EA30)
#define KCOECNKGBHI_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x17E5D0D0)
#define KCOECNKGBHI_LFGENCGHKGM_OFFSET UNITYSDK_OFFSET(0x17E5E700)
#define KCOECNKGBHI_LMLANLIAHPP_OFFSET UNITYSDK_OFFSET(0x17E5D240)
#define KCOECNKGBHI_MCMIFBNDCNB_OFFSET UNITYSDK_OFFSET(0x17E5CCB0)
#define KCOECNKGBHI_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x17E5D1B0)
#define KCOECNKGBHI_MNHONJFJONJ_OFFSET UNITYSDK_OFFSET(0x17E5DC20)
#define KCOECNKGBHI_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x17E5C320)
#define KCOECNKGBHI_ONSTART_OFFSET UNITYSDK_OFFSET(0x17E5ADF0)
#define KCOECNKGBHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E5CC70)
#define KCOECNKGBHI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E5CBE0)

inline static constexpr unsigned int KCOECNKGBHI_TypeDefinitionIndex = 79425;

class KCOECNKGBHI : public ::MNAGDKLJNFF
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NAEDOFBBKFF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(KCOECNKGBHI_TypeDefinitionIndex)->GetStaticField(0x15140);
	}
	static ::System::UInt32* StaticGet_DNPIJMLOCEG()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(KCOECNKGBHI_TypeDefinitionIndex)->GetStaticField(0x15148);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::PGHLCICCBAO*>* OPAIDOIBDEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCOECNKGBHI__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void MCMIFBNDCNB(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MCMIFBNDCNB_OFFSET))(this, CCPFNEJPEPE);
	}

	::PGHLCICCBAO* HLNNLPCAHKD(::POELAKLPEEN GLOKBHBFPLB)
	{
		return ((::PGHLCICCBAO*(*)(::PVOID, ::POELAKLPEEN))((::PBYTE)hIl2Cpp + KCOECNKGBHI_HLNNLPCAHKD_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void DBHCDHIHDCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_DBHCDHIHDCF_OFFSET))(this);
	}

	::AEBADJPENNG* LMLANLIAHPP(::POELAKLPEEN GLOKBHBFPLB, ::System::Int32 LOGLKAEPNIM)
	{
		return ((::AEBADJPENNG*(*)(::PVOID, ::POELAKLPEEN, ::System::Int32))((::PBYTE)hIl2Cpp + KCOECNKGBHI_LMLANLIAHPP_OFFSET))(this, GLOKBHBFPLB, LOGLKAEPNIM);
	}

	::System::Void DGPIKAHPCOE(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KCOECNKGBHI_DGPIKAHPCOE_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Collections::Generic::List_1<::AEBADJPENNG*>* DAAFHJMOLIH(::POELAKLPEEN GLOKBHBFPLB)
	{
		return ((::System::Collections::Generic::List_1<::AEBADJPENNG*>*(*)(::PVOID, ::POELAKLPEEN))((::PBYTE)hIl2Cpp + KCOECNKGBHI_DAAFHJMOLIH_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void EMPDJIHHDHD(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KCOECNKGBHI_EMPDJIHHDHD_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void MNHONJFJONJ(::System::Int32 LOGLKAEPNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MNHONJFJONJ_OFFSET))(this, LOGLKAEPNIM);
	}

	::System::Void LFGENCGHKGM(::POELAKLPEEN GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::POELAKLPEEN))((::PBYTE)hIl2Cpp + KCOECNKGBHI_LFGENCGHKGM_OFFSET))(this, GLOKBHBFPLB);
	}

	::POELAKLPEEN HFAOPHAGCKB()
	{
		return ((::POELAKLPEEN(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_HFAOPHAGCKB_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask AIMCMBNCFJA(::POELAKLPEEN JFOCNGJBBPF, ::JMKGGGJMFAE* IJBKHKMJHNN, ::System::Collections::Generic::List_1<::System::Int32>* KDIHDJJJCBH, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::POELAKLPEEN, ::JMKGGGJMFAE*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KCOECNKGBHI_AIMCMBNCFJA_OFFSET))(this, JFOCNGJBBPF, IJBKHKMJHNN, KDIHDJJJCBH, HPLJDHIECCI);
	}

	::System::Void HKFGMHJNMLO(::System::Int32 ABLBCJFIJPC, ::System::Boolean PHFIHIDHHJB, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KCOECNKGBHI_HKFGMHJNMLO_OFFSET))(this, ABLBCJFIJPC, PHFIHIDHHJB, FBOBPCBMJCP);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void BOLBAOAMMIB(::POELAKLPEEN JFOCNGJBBPF, ::JMKGGGJMFAE* IJBKHKMJHNN, ::System::Collections::Generic::List_1<::System::Int32>* KDIHDJJJCBH, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::System::Void(*)(::PVOID, ::POELAKLPEEN, ::JMKGGGJMFAE*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KCOECNKGBHI_BOLBAOAMMIB_OFFSET))(this, JFOCNGJBBPF, IJBKHKMJHNN, KDIHDJJJCBH, HPLJDHIECCI);
	}

	::System::Void AODGMECKBBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_AODGMECKBBP_OFFSET))(this);
	}
};
