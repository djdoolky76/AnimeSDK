#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHBCPMFIKHC.h"
#include "unitysdk/FPLIMAAAANE.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"

#define CNPDDALIMCD_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x819450)
#define CNPDDALIMCD_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x819F60)
#define CNPDDALIMCD_GIGMFKKFPIF_1_OFFSET UNITYSDK_OFFSET(0x81A330)
#define CNPDDALIMCD_GIGMFKKFPIF_OFFSET UNITYSDK_OFFSET(0x819ED0)
#define CNPDDALIMCD_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x819BF0)
#define CNPDDALIMCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F667C0)

inline static constexpr unsigned int CNPDDALIMCD_TypeDefinitionIndex = 83891;

struct alignas(4) CNPDDALIMCD
{
	static ::CNPDDALIMCD* StaticGet_OHKEJAAEFID()
	{
		return (::CNPDDALIMCD*)Il2CppClass::FromTypeDefinitionIndex(CNPDDALIMCD_TypeDefinitionIndex)->GetStaticField(0x11440);
	}
	::FPLIMAAAANE NPKBPMAAFKF; // 0x10
	::FHBCPMFIKHC FGDJKAMJKAA; // 0x130

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNPDDALIMCD__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::FTransform CHJNLPFIIMA(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + CNPDDALIMCD_CHJNLPFIIMA_OFFSET))(this, ODKENGMNCLL);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPDDALIMCD_PPFGMLPJOJM_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform GIGMFKKFPIF(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + CNPDDALIMCD_GIGMFKKFPIF_OFFSET))(this, ODKENGMNCLL);
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPDDALIMCD_FKEKDLOBDHG_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform GIGMFKKFPIF_1(::System::Single FFCCBNGLFEJ)
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNPDDALIMCD_GIGMFKKFPIF_1_OFFSET))(this, FFCCBNGLFEJ);
	}
};
