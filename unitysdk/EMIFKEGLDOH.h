#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EMBPIPADPBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMIFKEGLDOH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EMIFKEGLDOH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EMIFKEGLDOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807710)
#define EMIFKEGLDOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMIFKEGLDOH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8076F0)
#define EMIFKEGLDOH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807700)
#define EMIFKEGLDOH_NFBDOCCPEPE_1_OFFSET UNITYSDK_OFFSET(0x168B3C50)
#define EMIFKEGLDOH_NFBDOCCPEPE_OFFSET UNITYSDK_OFFSET(0x168B3BE0)
#define EMIFKEGLDOH___INIT_OFFSET UNITYSDK_OFFSET(0x8076D0)

inline static constexpr unsigned int EMIFKEGLDOH_TypeDefinitionIndex = 17397;

struct alignas(8) EMIFKEGLDOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMIFKEGLDOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EMBPIPADPBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EMBPIPADPBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EMIFKEGLDOH NFBDOCCPEPE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMIFKEGLDOH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_NFBDOCCPEPE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EMIFKEGLDOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMIFKEGLDOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EMIFKEGLDOH NFBDOCCPEPE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EMIFKEGLDOH CCPFNEJPEPE)
	{
		return ((::EMIFKEGLDOH(*)(::FlatBuffers::ByteBuffer*, ::EMIFKEGLDOH))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_NFBDOCCPEPE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EMBPIPADPBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EMBPIPADPBH&))((::PBYTE)hIl2Cpp + EMIFKEGLDOH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
