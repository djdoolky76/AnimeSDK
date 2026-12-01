#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/Foundation/DefaultConstruct.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"

#define FJKNMPEMLBH_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x837470)
#define FJKNMPEMLBH_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x756A30)
#define FJKNMPEMLBH_GIGMFKKFPIF_OFFSET UNITYSDK_OFFSET(0x8375F0)
#define FJKNMPEMLBH_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x757140)
#define FJKNMPEMLBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BABB20)
#define FJKNMPEMLBH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x3A58F0)
#define FJKNMPEMLBH__CTOR_OFFSET UNITYSDK_OFFSET(0x8373D0)

inline static constexpr unsigned int FJKNMPEMLBH_TypeDefinitionIndex = 86553;

struct alignas(4) FJKNMPEMLBH
{
	static ::FJKNMPEMLBH* StaticGet_OHKEJAAEFID()
	{
		return (::FJKNMPEMLBH*)Il2CppClass::FromTypeDefinitionIndex(FJKNMPEMLBH_TypeDefinitionIndex)->GetStaticField(0x110D0);
	}
	::EGAFOPHOBAN JACPMOOEOGJ; // 0x10

	::System::Void _ctor(::Foundation::DefaultConstruct OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::DefaultConstruct))((::PBYTE)hIl2Cpp + FJKNMPEMLBH__CTOR_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void _ctor_1(::EGAFOPHOBAN IIJILLBLPPG)
	{
		return ((::System::Void(*)(::PVOID, ::EGAFOPHOBAN))((::PBYTE)hIl2Cpp + FJKNMPEMLBH__CTOR_1_OFFSET))(this, IIJILLBLPPG);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJKNMPEMLBH__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + FJKNMPEMLBH_FKEKDLOBDHG_OFFSET))(this);
	}

	::System::Single CHJNLPFIIMA(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::System::Single(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + FJKNMPEMLBH_CHJNLPFIIMA_OFFSET))(this, ODKENGMNCLL);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJKNMPEMLBH_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Single GIGMFKKFPIF(::Foundation::Unreal::Interval_1<::System::Single> ODKENGMNCLL)
	{
		return ((::System::Single(*)(::PVOID, ::Foundation::Unreal::Interval_1<::System::Single>))((::PBYTE)hIl2Cpp + FJKNMPEMLBH_GIGMFKKFPIF_OFFSET))(this, ODKENGMNCLL);
	}
};
