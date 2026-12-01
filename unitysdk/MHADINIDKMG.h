#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class BLNNJKBCBHI;
class LANFBDOEFOI;
namespace System { class String; }

#define MHADINIDKMG_AKGBJADOENI_OFFSET UNITYSDK_OFFSET(0x131F9820)
#define MHADINIDKMG_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x131F9930)
#define MHADINIDKMG_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x131F93A0)
#define MHADINIDKMG_EPMPNPBMKNK_OFFSET UNITYSDK_OFFSET(0x131F9770)
#define MHADINIDKMG_JAGFIMEMGCA_OFFSET UNITYSDK_OFFSET(0x131F9780)
#define MHADINIDKMG_KALPAIBCKAI_OFFSET UNITYSDK_OFFSET(0x131F9860)
#define MHADINIDKMG_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x131F9730)
#define MHADINIDKMG_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x131F9410)
#define MHADINIDKMG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x131F9490)
#define MHADINIDKMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x131F96F0)
#define MHADINIDKMG__CTOR_OFFSET UNITYSDK_OFFSET(0x131F96B0)

inline static constexpr unsigned int MHADINIDKMG_TypeDefinitionIndex = 76475;

class MHADINIDKMG
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HJNMJJLNOPC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHADINIDKMG_TypeDefinitionIndex)->GetStaticField(0x13B80);
	}
	// static const ::System::String* AOGKHANEBOO; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHADINIDKMG__CCTOR_OFFSET))();
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::LANFBDOEFOI* HIGCKNCMBMI)
	{
		return ((::System::Void(*)(::PVOID, ::LANFBDOEFOI*))((::PBYTE)hIl2Cpp + MHADINIDKMG_MKNFDNBLCAG_OFFSET))(this, HIGCKNCMBMI);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG_TOSTRING_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Boolean EPMPNPBMKNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG_EPMPNPBMKNK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JAGFIMEMGCA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG_JAGFIMEMGCA_OFFSET))(this);
	}

	::System::Void AKGBJADOENI(::LANFBDOEFOI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::LANFBDOEFOI*))((::PBYTE)hIl2Cpp + MHADINIDKMG_AKGBJADOENI_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean KALPAIBCKAI(::BLNNJKBCBHI* MFEIHGGBHPD)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLNNJKBCBHI*))((::PBYTE)hIl2Cpp + MHADINIDKMG_KALPAIBCKAI_OFFSET))(this, MFEIHGGBHPD);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHADINIDKMG_BAFJFFOCDAC_OFFSET))(this);
	}
};
