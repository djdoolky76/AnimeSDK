#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/EFMNFHEMMBN.h"

class LGDEPNDMKJJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define LGDEPNDMKJJ_OHEKCNGHBHD_AIKCAHFIJAP_OFFSET UNITYSDK_OFFSET(0x15F05C30)
#define LGDEPNDMKJJ_OHEKCNGHBHD_HFLLGHJFCHO_OFFSET UNITYSDK_OFFSET(0x15F05CB0)
#define LGDEPNDMKJJ_OHEKCNGHBHD_KBGLNCFNEPB_OFFSET UNITYSDK_OFFSET(0x15F05C00)
#define LGDEPNDMKJJ_OHEKCNGHBHD_LPOFKHPKECP_OFFSET UNITYSDK_OFFSET(0x15F05D60)
#define LGDEPNDMKJJ_OHEKCNGHBHD_PLKPLLJFEEA_OFFSET UNITYSDK_OFFSET(0x15F06000)
#define LGDEPNDMKJJ_OHEKCNGHBHD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F05BA0)
#define LGDEPNDMKJJ_OHEKCNGHBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x15F05900)

inline static constexpr unsigned int LGDEPNDMKJJ_OHEKCNGHBHD_TypeDefinitionIndex = 46908;

class LGDEPNDMKJJ_OHEKCNGHBHD : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NAAAAIJAPIH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(LGDEPNDMKJJ_OHEKCNGHBHD_TypeDefinitionIndex)->GetStaticField(0x12E00);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LAPFJIFPEGL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(LGDEPNDMKJJ_OHEKCNGHBHD_TypeDefinitionIndex)->GetStaticField(0x12E08);
	}
	::EFOGHJBMEJN EANOEHMPBMG; // 0x10
	::EFOGHJBMEJN MLIBABFHFHG; // 0x40
	::EFOGHJBMEJN DGJCFBPBKDK; // 0x70
	::EFOGHJBMEJN FIOCAIDBKLP; // 0xA0
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* IMJJIGLFCJD; // 0xD0
	::System::Boolean ICOHNNMCABP; // 0xD8

	::System::Void _ctor(::EFMNFHEMMBN& AADBGMDGJPB, ::LGDEPNDMKJJ* FJMKJNLDGLJ, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::LGDEPNDMKJJ*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD__CTOR_OFFSET))(this, AADBGMDGJPB, FJMKJNLDGLJ, CGHIFLPNBPN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD__CCTOR_OFFSET))();
	}

	::System::Void KBGLNCFNEPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD_KBGLNCFNEPB_OFFSET))(this);
	}

	::System::Void AIKCAHFIJAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD_AIKCAHFIJAP_OFFSET))(this);
	}

	::System::Void HFLLGHJFCHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD_HFLLGHJFCHO_OFFSET))(this);
	}

	::System::Void LPOFKHPKECP(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD_LPOFKHPKECP_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Void PLKPLLJFEEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD_PLKPLLJFEEA_OFFSET))(this);
	}
};
