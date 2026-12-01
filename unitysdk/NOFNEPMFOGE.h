#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"

#define NOFNEPMFOGE_DKNBGLHJFKG_OFFSET UNITYSDK_OFFSET(0x59A690)
#define NOFNEPMFOGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define NOFNEPMFOGE_GPMHNIOFDMK_OFFSET UNITYSDK_OFFSET(0x59A650)
#define NOFNEPMFOGE_JHNCKHNLFKC_OFFSET UNITYSDK_OFFSET(0x59A680)
#define NOFNEPMFOGE_KCBBAMKAFLE_OFFSET UNITYSDK_OFFSET(0x59A670)
#define NOFNEPMFOGE_RESET_OFFSET UNITYSDK_OFFSET(0x59A570)

inline static constexpr unsigned int NOFNEPMFOGE_TypeDefinitionIndex = 79422;

struct alignas(4) NOFNEPMFOGE
{
	::Foundation::Unreal::FName BJCLGBOGMDB; // 0x10
	::System::Single GLNBJONCJGH; // 0x18
	::System::Byte _padding0[0x4];
	::EGAFOPHOBAN FMOJCLMFEGG; // 0x20

	::Foundation::Unreal::FName get_Name()
	{
		return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFNEPMFOGE_GET_NAME_OFFSET))(this);
	}

	::System::Void Reset(::Foundation::Unreal::FName NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + NOFNEPMFOGE_RESET_OFFSET))(this, NEMKIJAJPDC);
	}

	::Foundation::Unreal::Interval_1<::System::Single> GPMHNIOFDMK()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFNEPMFOGE_GPMHNIOFDMK_OFFSET))(this);
	}

	::System::Single KCBBAMKAFLE(::System::Double LHPBAGCFALE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NOFNEPMFOGE_KCBBAMKAFLE_OFFSET))(this, LHPBAGCFALE);
	}

	::System::Single JHNCKHNLFKC(::System::Double LHPBAGCFALE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NOFNEPMFOGE_JHNCKHNLFKC_OFFSET))(this, LHPBAGCFALE);
	}

	::System::Boolean DKNBGLHJFKG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFNEPMFOGE_DKNBGLHJFKG_OFFSET))(this);
	}
};
