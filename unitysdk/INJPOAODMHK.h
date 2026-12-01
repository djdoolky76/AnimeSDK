#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define INJPOAODMHK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x166FFFB0)
#define INJPOAODMHK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167007E0)
#define INJPOAODMHK_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x166FFE60)
#define INJPOAODMHK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16700160)
#define INJPOAODMHK_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16700750)
#define INJPOAODMHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x167006F0)
#define INJPOAODMHK__CTOR_OFFSET UNITYSDK_OFFSET(0x167005D0)

inline static constexpr unsigned int INJPOAODMHK_TypeDefinitionIndex = 54455;

class INJPOAODMHK : public ::JAIDAAPFAGC
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OEMFAAGDBAE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(INJPOAODMHK_TypeDefinitionIndex)->GetStaticField(0x15800);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PNCJBGLMOGJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(INJPOAODMHK_TypeDefinitionIndex)->GetStaticField(0x15808);
	}
	::PALBHFKANAL_1<::System::Int32>* MHDOKFLPDJC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INJPOAODMHK__CCTOR_OFFSET))();
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + INJPOAODMHK_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + INJPOAODMHK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + INJPOAODMHK_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK_BNAEBGCGAEL_OFFSET))(this);
	}
};
