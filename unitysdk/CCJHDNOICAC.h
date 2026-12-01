#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

namespace DG::Tweening { class Tween; }

#define CCJHDNOICAC_AFPPINAMPIC_OFFSET UNITYSDK_OFFSET(0x1393C6C0)
#define CCJHDNOICAC_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1393C500)
#define CCJHDNOICAC_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x1393C640)
#define CCJHDNOICAC_JJPPEJNFKGD_OFFSET UNITYSDK_OFFSET(0x1393C140)
#define CCJHDNOICAC_KLIKFIEEANI_OFFSET UNITYSDK_OFFSET(0x1393C650)
#define CCJHDNOICAC_LJDGDNPIBKO_OFFSET UNITYSDK_OFFSET(0x1393C2F0)
#define CCJHDNOICAC_OLFHAAKAMFP_OFFSET UNITYSDK_OFFSET(0x1393C6E0)
#define CCJHDNOICAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1393C5E0)
#define CCJHDNOICAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1393C560)

inline static constexpr unsigned int CCJHDNOICAC_TypeDefinitionIndex = 65994;

class CCJHDNOICAC
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PLIIEHKEJHF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CCJHDNOICAC_TypeDefinitionIndex)->GetStaticField(0x11B00);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DBLEBHOMPAD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CCJHDNOICAC_TypeDefinitionIndex)->GetStaticField(0x11B08);
	}
	::DG::Tweening::Tween* MBECIMHIBNN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCJHDNOICAC__CCTOR_OFFSET))();
	}

	::System::Int32 JJPPEJNFKGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_JJPPEJNFKGD_OFFSET))(this);
	}

	::System::Void LJDGDNPIBKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_LJDGDNPIBKO_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_JEKNIEKDOGK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid KLIKFIEEANI()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_KLIKFIEEANI_OFFSET))(this);
	}

	::System::Void AFPPINAMPIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_AFPPINAMPIC_OFFSET))(this);
	}

	::System::Void OLFHAAKAMFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_OLFHAAKAMFP_OFFSET))(this);
	}
};
