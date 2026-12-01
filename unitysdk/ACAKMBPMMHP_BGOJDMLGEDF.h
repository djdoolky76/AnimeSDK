#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/EFMNFHEMMBN.h"

class ACAKMBPMMHP;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define ACAKMBPMMHP_BGOJDMLGEDF_AIKCAHFIJAP_OFFSET UNITYSDK_OFFSET(0x136D65B0)
#define ACAKMBPMMHP_BGOJDMLGEDF_HFLLGHJFCHO_OFFSET UNITYSDK_OFFSET(0x136D6260)
#define ACAKMBPMMHP_BGOJDMLGEDF_KBGLNCFNEPB_OFFSET UNITYSDK_OFFSET(0x136D6230)
#define ACAKMBPMMHP_BGOJDMLGEDF_LPOFKHPKECP_OFFSET UNITYSDK_OFFSET(0x136D6310)
#define ACAKMBPMMHP_BGOJDMLGEDF_PLKPLLJFEEA_OFFSET UNITYSDK_OFFSET(0x136D6630)
#define ACAKMBPMMHP_BGOJDMLGEDF__CCTOR_OFFSET UNITYSDK_OFFSET(0x136D61D0)
#define ACAKMBPMMHP_BGOJDMLGEDF__CTOR_OFFSET UNITYSDK_OFFSET(0x136D5F30)

inline static constexpr unsigned int ACAKMBPMMHP_BGOJDMLGEDF_TypeDefinitionIndex = 61757;

class ACAKMBPMMHP_BGOJDMLGEDF : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GHABGGKAFDF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ACAKMBPMMHP_BGOJDMLGEDF_TypeDefinitionIndex)->GetStaticField(0xF9D0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GAFNEHPKKNL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ACAKMBPMMHP_BGOJDMLGEDF_TypeDefinitionIndex)->GetStaticField(0xF9D8);
	}
	::EFOGHJBMEJN EANOEHMPBMG; // 0x10
	::EFOGHJBMEJN DGJCFBPBKDK; // 0x40
	::EFOGHJBMEJN MLIBABFHFHG; // 0x70
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* IMJJIGLFCJD; // 0xA0
	::EFOGHJBMEJN FIOCAIDBKLP; // 0xA8
	::System::Boolean ICOHNNMCABP; // 0xD8

	::System::Void _ctor(::EFMNFHEMMBN& AADBGMDGJPB, ::ACAKMBPMMHP* FJMKJNLDGLJ, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::ACAKMBPMMHP*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF__CTOR_OFFSET))(this, AADBGMDGJPB, FJMKJNLDGLJ, CGHIFLPNBPN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF__CCTOR_OFFSET))();
	}

	::System::Void KBGLNCFNEPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF_KBGLNCFNEPB_OFFSET))(this);
	}

	::System::Void HFLLGHJFCHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF_HFLLGHJFCHO_OFFSET))(this);
	}

	::System::Void LPOFKHPKECP(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF_LPOFKHPKECP_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Void AIKCAHFIJAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF_AIKCAHFIJAP_OFFSET))(this);
	}

	::System::Void PLKPLLJFEEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF_PLKPLLJFEEA_OFFSET))(this);
	}
};
