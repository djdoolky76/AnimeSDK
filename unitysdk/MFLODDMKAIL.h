#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJKNMPEMLBH.h"
#include "unitysdk/PJEBBLODEGP.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MFLODDMKAIL_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x6FF9F0)
#define MFLODDMKAIL_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x6FF580)
#define MFLODDMKAIL_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x6FF810)
#define MFLODDMKAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D82040)

inline static constexpr unsigned int MFLODDMKAIL_TypeDefinitionIndex = 83357;

struct alignas(4) MFLODDMKAIL
{
	static ::MFLODDMKAIL* StaticGet_OHKEJAAEFID()
	{
		return (::MFLODDMKAIL*)Il2CppClass::FromTypeDefinitionIndex(MFLODDMKAIL_TypeDefinitionIndex)->GetStaticField(0x11130);
	}
	::PJEBBLODEGP NPKBPMAAFKF; // 0x10
	::FJKNMPEMLBH FGDJKAMJKAA; // 0x130

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFLODDMKAIL__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLODDMKAIL_FKEKDLOBDHG_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLODDMKAIL_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::ValueTuple_2<::UnityEngine::Vector3, ::System::Single> CHJNLPFIIMA(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::System::Single>(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + MFLODDMKAIL_CHJNLPFIIMA_OFFSET))(this, ODKENGMNCLL);
	}
};
