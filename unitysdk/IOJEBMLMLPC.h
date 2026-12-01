#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/EFOGHJBMEJN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define IOJEBMLMLPC_APMBIAHGNPE_OFFSET UNITYSDK_OFFSET(0x19C1C940)
#define IOJEBMLMLPC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19C1BCF0)
#define IOJEBMLMLPC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19C1C930)
#define IOJEBMLMLPC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x19C1BBA0)
#define IOJEBMLMLPC_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19C1BF70)
#define IOJEBMLMLPC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19C1BF00)
#define IOJEBMLMLPC_NBONLCJPPIC_OFFSET UNITYSDK_OFFSET(0x19C1CAC0)
#define IOJEBMLMLPC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x19C1CA30)
#define IOJEBMLMLPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C1C8C0)
#define IOJEBMLMLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1C6B0)

inline static constexpr unsigned int IOJEBMLMLPC_TypeDefinitionIndex = 68003;

class IOJEBMLMLPC : public ::IKCFHPCIPMH
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EKPJCFMKCMD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(IOJEBMLMLPC_TypeDefinitionIndex)->GetStaticField(0xFB70);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GHFFJAJDNLO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(IOJEBMLMLPC_TypeDefinitionIndex)->GetStaticField(0xFB78);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OPKIEKFPBFO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(IOJEBMLMLPC_TypeDefinitionIndex)->GetStaticField(0xFB80);
	}
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x28
	::KLEAOGNADDK* IGBDPPAFMDO; // 0x30
	::KLEAOGNADDK* OKIGIENMBCN; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* PCHJEELGILE; // 0x40
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJEBMLMLPC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJEBMLMLPC__CCTOR_OFFSET))();
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask APMBIAHGNPE(::EFOGHJBMEJN FKHLLHFNGEL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::EFOGHJBMEJN))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_APMBIAHGNPE_OFFSET))(FKHLLHFNGEL);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NBONLCJPPIC(::System::UInt32 CGCNECKLAHH, ::System::Collections::Generic::List_1<::System::Int32>* HHDJFKBNFKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_NBONLCJPPIC_OFFSET))(this, CGCNECKLAHH, HHDJFKBNFKH);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IOJEBMLMLPC_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
