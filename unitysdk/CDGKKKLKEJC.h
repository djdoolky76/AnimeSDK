#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

#define CDGKKKLKEJC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x126DEF80)
#define CDGKKKLKEJC_JAGFIMEMGCA_OFFSET UNITYSDK_OFFSET(0x126DEFD0)
#define CDGKKKLKEJC_JNAMGLCFHIP_OFFSET UNITYSDK_OFFSET(0x126DEFC0)
#define CDGKKKLKEJC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x126DEE80)
#define CDGKKKLKEJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x126DEF40)
#define CDGKKKLKEJC__CTOR_OFFSET UNITYSDK_OFFSET(0x126DEF00)

inline static constexpr unsigned int CDGKKKLKEJC_TypeDefinitionIndex = 62032;

class CDGKKKLKEJC
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CALHOHHNBHK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CDGKKKLKEJC_TypeDefinitionIndex)->GetStaticField(0x10BC0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKKKLKEJC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDGKKKLKEJC__CCTOR_OFFSET))();
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKKKLKEJC_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKKKLKEJC_DMFHPOFELKA_OFFSET))(this);
	}

	::System::Boolean JNAMGLCFHIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKKKLKEJC_JNAMGLCFHIP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JAGFIMEMGCA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKKKLKEJC_JAGFIMEMGCA_OFFSET))(this);
	}
};
