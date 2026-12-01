#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define DNGJDDBHGHM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13B065F0)
#define DNGJDDBHGHM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13B06CC0)
#define DNGJDDBHGHM_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x13B064A0)
#define DNGJDDBHGHM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13B067A0)
#define DNGJDDBHGHM_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x13B06C30)
#define DNGJDDBHGHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B06BD0)
#define DNGJDDBHGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13B06AB0)

inline static constexpr unsigned int DNGJDDBHGHM_TypeDefinitionIndex = 53441;

class DNGJDDBHGHM : public ::JAIDAAPFAGC
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ACHHPOIFBEH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNGJDDBHGHM_TypeDefinitionIndex)->GetStaticField(0xD600);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OEHHHJGICIM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNGJDDBHGHM_TypeDefinitionIndex)->GetStaticField(0xD608);
	}
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x18
	::PALBHFKANAL_1<::System::Int32>* MHDOKFLPDJC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNGJDDBHGHM__CCTOR_OFFSET))();
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_BNAEBGCGAEL_OFFSET))(this);
	}
};
