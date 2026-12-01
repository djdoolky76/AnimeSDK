#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/ValueTuple_4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HFIKDEHPAOC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8567A0)
#define HFIKDEHPAOC_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x18BFF970)
#define HFIKDEHPAOC_BGMKLALLGEO_2_OFFSET UNITYSDK_OFFSET(0x18BFFAC0)
#define HFIKDEHPAOC_BGMKLALLGEO_3_OFFSET UNITYSDK_OFFSET(0x18BFFC20)
#define HFIKDEHPAOC_BGMKLALLGEO_4_OFFSET UNITYSDK_OFFSET(0x18BFFC80)
#define HFIKDEHPAOC_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x18BD1650)
#define HFIKDEHPAOC_EIDNKNEPMOD_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define HFIKDEHPAOC_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define HFIKDEHPAOC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define HFIKDEHPAOC_MHEDKDMBPAH_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFIKDEHPAOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x856790)
#define HFIKDEHPAOC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x856770)
#define HFIKDEHPAOC__CTOR_OFFSET UNITYSDK_OFFSET(0x5FE2C0)

inline static constexpr unsigned int HFIKDEHPAOC_TypeDefinitionIndex = 81287;

struct alignas(8) HFIKDEHPAOC
{
	::System::String* _KANFADFGACO_k__BackingField; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* _MLLNIEDICEN_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HFIKDEHPAOC__CTOR_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void _ctor_1(::Il2CppArray<::System::String*>* MNOJPLIIDNG)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + HFIKDEHPAOC__CTOR_1_OFFSET))(this, MNOJPLIIDNG);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::HFIKDEHPAOC BGMKLALLGEO(::System::String* NEMKIJAJPDC)
	{
		return ((::HFIKDEHPAOC(*)(::System::String*))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_BGMKLALLGEO_OFFSET))(NEMKIJAJPDC);
	}
	*/

	/*
	static ::HFIKDEHPAOC BGMKLALLGEO_1(::System::ValueTuple_4<::System::String*, ::System::String*, ::System::String*, ::System::String*> NEMKIJAJPDC)
	{
		return ((::HFIKDEHPAOC(*)(::System::ValueTuple_4<::System::String*, ::System::String*, ::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_BGMKLALLGEO_1_OFFSET))(NEMKIJAJPDC);
	}
	*/

	/*
	static ::HFIKDEHPAOC BGMKLALLGEO_2(::System::ValueTuple_3<::System::String*, ::System::String*, ::System::String*> NEMKIJAJPDC)
	{
		return ((::HFIKDEHPAOC(*)(::System::ValueTuple_3<::System::String*, ::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_BGMKLALLGEO_2_OFFSET))(NEMKIJAJPDC);
	}
	*/

	::System::Void EIDNKNEPMOD(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_EIDNKNEPMOD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* MHEDKDMBPAH()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_MHEDKDMBPAH_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	static ::HFIKDEHPAOC BGMKLALLGEO_3(::Il2CppArray<::System::String*>* MNOJPLIIDNG)
	{
		return ((::HFIKDEHPAOC(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_BGMKLALLGEO_3_OFFSET))(MNOJPLIIDNG);
	}
	*/

	/*
	static ::HFIKDEHPAOC BGMKLALLGEO_4(::System::ValueTuple_2<::System::String*, ::System::String*> NEMKIJAJPDC)
	{
		return ((::HFIKDEHPAOC(*)(::System::ValueTuple_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + HFIKDEHPAOC_BGMKLALLGEO_4_OFFSET))(NEMKIJAJPDC);
	}
	*/
};
