#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/Foundation/DefaultConstruct.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PJEBBLODEGP_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x8419B0)
#define PJEBBLODEGP_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x841710)
#define PJEBBLODEGP_GIGMFKKFPIF_OFFSET UNITYSDK_OFFSET(0x8418B0)
#define PJEBBLODEGP_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x76BF00)
#define PJEBBLODEGP__CCTOR_OFFSET UNITYSDK_OFFSET(0x18037AC0)
#define PJEBBLODEGP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x76BCB0)
#define PJEBBLODEGP__CTOR_OFFSET UNITYSDK_OFFSET(0x8415C0)

inline static constexpr unsigned int PJEBBLODEGP_TypeDefinitionIndex = 56139;

struct alignas(4) PJEBBLODEGP
{
	static ::PJEBBLODEGP* StaticGet_OHKEJAAEFID()
	{
		return (::PJEBBLODEGP*)Il2CppClass::FromTypeDefinitionIndex(PJEBBLODEGP_TypeDefinitionIndex)->GetStaticField(0x10FB0);
	}
	::EGAFOPHOBAN MMNNOAEFDAP; // 0x10
	::EGAFOPHOBAN BNGMFLGBPKC; // 0x70
	::EGAFOPHOBAN ANLJKNKLHGL; // 0xD0

	::System::Void _ctor(::Foundation::DefaultConstruct OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::DefaultConstruct))((::PBYTE)hIl2Cpp + PJEBBLODEGP__CTOR_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void _ctor_1(::EGAFOPHOBAN CLNKAKKJGIA, ::EGAFOPHOBAN NOIBMFMJHLC, ::EGAFOPHOBAN HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGAFOPHOBAN, ::EGAFOPHOBAN, ::EGAFOPHOBAN))((::PBYTE)hIl2Cpp + PJEBBLODEGP__CTOR_1_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJEBBLODEGP__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + PJEBBLODEGP_FKEKDLOBDHG_OFFSET))(this);
	}

	::UnityEngine::Vector3 GIGMFKKFPIF(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + PJEBBLODEGP_GIGMFKKFPIF_OFFSET))(this, ODKENGMNCLL);
	}

	::UnityEngine::Vector3 CHJNLPFIIMA(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + PJEBBLODEGP_CHJNLPFIIMA_OFFSET))(this, ODKENGMNCLL);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJEBBLODEGP_PPFGMLPJOJM_OFFSET))(this);
	}
};
