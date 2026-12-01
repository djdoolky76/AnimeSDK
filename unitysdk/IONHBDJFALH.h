#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKABNAEIPPB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IONHBDJFALH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IONHBDJFALH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IONHBDJFALH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x818110)
#define IONHBDJFALH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IONHBDJFALH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x818160)
#define IONHBDJFALH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818150)
#define IONHBDJFALH_KLBHGGPBEDN_1_OFFSET UNITYSDK_OFFSET(0x16E13500)
#define IONHBDJFALH_KLBHGGPBEDN_OFFSET UNITYSDK_OFFSET(0x16E132E0)
#define IONHBDJFALH___INIT_OFFSET UNITYSDK_OFFSET(0x8180F0)

inline static constexpr unsigned int IONHBDJFALH_TypeDefinitionIndex = 12962;

struct alignas(8) IONHBDJFALH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IONHBDJFALH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IONHBDJFALH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IONHBDJFALH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IONHBDJFALH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IONHBDJFALH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKABNAEIPPB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKABNAEIPPB&))((::PBYTE)hIl2Cpp + IONHBDJFALH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IONHBDJFALH KLBHGGPBEDN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IONHBDJFALH CCPFNEJPEPE)
	{
		return ((::IONHBDJFALH(*)(::FlatBuffers::ByteBuffer*, ::IONHBDJFALH))((::PBYTE)hIl2Cpp + IONHBDJFALH_KLBHGGPBEDN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IONHBDJFALH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKABNAEIPPB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKABNAEIPPB&, ::System::Int32&))((::PBYTE)hIl2Cpp + IONHBDJFALH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IONHBDJFALH KLBHGGPBEDN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IONHBDJFALH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IONHBDJFALH_KLBHGGPBEDN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IONHBDJFALH_ELHEGLOJKPK_OFFSET))(this);
	}
};
