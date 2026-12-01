#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FPLIMAAAANE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x83CD70)
#define FPLIMAAAANE_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x83CBD0)
#define FPLIMAAAANE_GIGMFKKFPIF_OFFSET UNITYSDK_OFFSET(0x83D120)
#define FPLIMAAAANE_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x76BF00)
#define FPLIMAAAANE__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EFD020)
#define FPLIMAAAANE__CTOR_OFFSET UNITYSDK_OFFSET(0x76BCB0)

inline static constexpr unsigned int FPLIMAAAANE_TypeDefinitionIndex = 40062;

struct alignas(4) FPLIMAAAANE
{
	static ::FPLIMAAAANE* StaticGet_OHKEJAAEFID()
	{
		return (::FPLIMAAAANE*)Il2CppClass::FromTypeDefinitionIndex(FPLIMAAAANE_TypeDefinitionIndex)->GetStaticField(0xDD50);
	}
	::EGAFOPHOBAN MMNNOAEFDAP; // 0x10
	::EGAFOPHOBAN BNGMFLGBPKC; // 0x70
	::EGAFOPHOBAN ANLJKNKLHGL; // 0xD0

	::System::Void _ctor(::EGAFOPHOBAN CLNKAKKJGIA, ::EGAFOPHOBAN NOIBMFMJHLC, ::EGAFOPHOBAN HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGAFOPHOBAN, ::EGAFOPHOBAN, ::EGAFOPHOBAN))((::PBYTE)hIl2Cpp + FPLIMAAAANE__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPLIMAAAANE__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLIMAAAANE_FKEKDLOBDHG_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLIMAAAANE_PPFGMLPJOJM_OFFSET))(this);
	}

	::UnityEngine::Vector3 CHJNLPFIIMA(::System::Single FFCCBNGLFEJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FPLIMAAAANE_CHJNLPFIIMA_OFFSET))(this, FFCCBNGLFEJ);
	}

	::UnityEngine::Vector3 GIGMFKKFPIF(::System::Single FFCCBNGLFEJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FPLIMAAAANE_GIGMFKKFPIF_OFFSET))(this, FFCCBNGLFEJ);
	}
};
