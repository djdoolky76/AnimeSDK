#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define FHBCPMFIKHC_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x76C200)
#define FHBCPMFIKHC_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x76C060)
#define FHBCPMFIKHC_GIGMFKKFPIF_OFFSET UNITYSDK_OFFSET(0x76BE10)
#define FHBCPMFIKHC_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x76BF00)
#define FHBCPMFIKHC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13493410)
#define FHBCPMFIKHC__CTOR_OFFSET UNITYSDK_OFFSET(0x76BCB0)

inline static constexpr unsigned int FHBCPMFIKHC_TypeDefinitionIndex = 68157;

struct alignas(4) FHBCPMFIKHC
{
	static ::FHBCPMFIKHC* StaticGet_OHKEJAAEFID()
	{
		return (::FHBCPMFIKHC*)Il2CppClass::FromTypeDefinitionIndex(FHBCPMFIKHC_TypeDefinitionIndex)->GetStaticField(0xFE60);
	}
	::EGAFOPHOBAN MMNNOAEFDAP; // 0x10
	::EGAFOPHOBAN BNGMFLGBPKC; // 0x70
	::EGAFOPHOBAN ANLJKNKLHGL; // 0xD0

	::System::Void _ctor(::EGAFOPHOBAN CLNKAKKJGIA, ::EGAFOPHOBAN NOIBMFMJHLC, ::EGAFOPHOBAN HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGAFOPHOBAN, ::EGAFOPHOBAN, ::EGAFOPHOBAN))((::PBYTE)hIl2Cpp + FHBCPMFIKHC__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHBCPMFIKHC__CCTOR_OFFSET))();
	}

	::UnityEngine::Quaternion GIGMFKKFPIF(::System::Single FFCCBNGLFEJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHBCPMFIKHC_GIGMFKKFPIF_OFFSET))(this, FFCCBNGLFEJ);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBCPMFIKHC_PPFGMLPJOJM_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBCPMFIKHC_FKEKDLOBDHG_OFFSET))(this);
	}

	::UnityEngine::Quaternion CHJNLPFIIMA(::System::Single FFCCBNGLFEJ)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHBCPMFIKHC_CHJNLPFIIMA_OFFSET))(this, FFCCBNGLFEJ);
	}
};
