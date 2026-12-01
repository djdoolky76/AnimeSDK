#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOFGIJHDIAN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/KENJIFBEPOA.h"

class JEFHMAGOINI;

#define HMLCNDLKNOF_DKMCONLLHBJ_OFFSET UNITYSDK_OFFSET(0x11B87770)
#define HMLCNDLKNOF_GJMKPHDALGL_OFFSET UNITYSDK_OFFSET(0x11B87340)
#define HMLCNDLKNOF_JDNGIMBJDHA_OFFSET UNITYSDK_OFFSET(0x11B875B0)
#define HMLCNDLKNOF_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x11B87830)
#define HMLCNDLKNOF_NMEOLJGNCEH_OFFSET UNITYSDK_OFFSET(0x11B875C0)
#define HMLCNDLKNOF_OGGOLDLLMCM_OFFSET UNITYSDK_OFFSET(0x11B87690)
#define HMLCNDLKNOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B872E0)
#define HMLCNDLKNOF__CTOR_OFFSET UNITYSDK_OFFSET(0x11B872D0)

inline static constexpr unsigned int HMLCNDLKNOF_TypeDefinitionIndex = 62676;

class HMLCNDLKNOF : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CHCLKLOCFGH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HMLCNDLKNOF_TypeDefinitionIndex)->GetStaticField(0x133F0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HGNCGNJAFGB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HMLCNDLKNOF_TypeDefinitionIndex)->GetStaticField(0x133F8);
	}
	::LOFGIJHDIAN _DKECLHNAODD_k__BackingField; // 0x10

	::System::Void _ctor(::LOFGIJHDIAN DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::LOFGIJHDIAN))((::PBYTE)hIl2Cpp + HMLCNDLKNOF__CTOR_OFFSET))(this, DFAEJKIBHIJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMLCNDLKNOF__CCTOR_OFFSET))();
	}

	static ::KENJIFBEPOA GJMKPHDALGL(::LOFGIJHDIAN NIMEJOFHIFP)
	{
		return ((::KENJIFBEPOA(*)(::LOFGIJHDIAN))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_GJMKPHDALGL_OFFSET))(NIMEJOFHIFP);
	}

	::System::Void JDNGIMBJDHA(::LOFGIJHDIAN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LOFGIJHDIAN))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_JDNGIMBJDHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::KENJIFBEPOA> NMEOLJGNCEH(::JEFHMAGOINI* BBDMGFGBNGB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::KENJIFBEPOA>(*)(::PVOID, ::JEFHMAGOINI*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_NMEOLJGNCEH_OFFSET))(this, BBDMGFGBNGB);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::KENJIFBEPOA> OGGOLDLLMCM(::LOFGIJHDIAN NIMEJOFHIFP)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::KENJIFBEPOA>(*)(::LOFGIJHDIAN))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_OGGOLDLLMCM_OFFSET))(NIMEJOFHIFP);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::KENJIFBEPOA> DKMCONLLHBJ(::JEFHMAGOINI* BBDMGFGBNGB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::KENJIFBEPOA>(*)(::PVOID, ::JEFHMAGOINI*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_DKMCONLLHBJ_OFFSET))(this, BBDMGFGBNGB);
	}

	::LOFGIJHDIAN LPMKFODCIOP()
	{
		return ((::LOFGIJHDIAN(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_LPMKFODCIOP_OFFSET))(this);
	}
};
