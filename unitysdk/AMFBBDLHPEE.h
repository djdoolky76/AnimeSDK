#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BEGPLMOAIAP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMFBBDLHPEE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMFBBDLHPEE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMFBBDLHPEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E1C0)
#define AMFBBDLHPEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMFBBDLHPEE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E200)
#define AMFBBDLHPEE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E210)
#define AMFBBDLHPEE_LAPDHNFIJCF_1_OFFSET UNITYSDK_OFFSET(0x185E8580)
#define AMFBBDLHPEE_LAPDHNFIJCF_OFFSET UNITYSDK_OFFSET(0x185E8510)
#define AMFBBDLHPEE___INIT_OFFSET UNITYSDK_OFFSET(0x84E1A0)

inline static constexpr unsigned int AMFBBDLHPEE_TypeDefinitionIndex = 10312;

struct alignas(8) AMFBBDLHPEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMFBBDLHPEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AMFBBDLHPEE LAPDHNFIJCF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMFBBDLHPEE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_LAPDHNFIJCF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AMFBBDLHPEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMFBBDLHPEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AMFBBDLHPEE LAPDHNFIJCF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMFBBDLHPEE CCPFNEJPEPE)
	{
		return ((::AMFBBDLHPEE(*)(::FlatBuffers::ByteBuffer*, ::AMFBBDLHPEE))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_LAPDHNFIJCF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BEGPLMOAIAP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEGPLMOAIAP&, ::System::Int32&))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BEGPLMOAIAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEGPLMOAIAP&))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFBBDLHPEE_ELHEGLOJKPK_OFFSET))(this);
	}
};
