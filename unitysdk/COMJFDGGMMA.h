#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMJMMHANIBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COMJFDGGMMA_AAIHMJFMKJJ_1_OFFSET UNITYSDK_OFFSET(0x1933C970)
#define COMJFDGGMMA_AAIHMJFMKJJ_OFFSET UNITYSDK_OFFSET(0x1933C8B0)
#define COMJFDGGMMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COMJFDGGMMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COMJFDGGMMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E880)
#define COMJFDGGMMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COMJFDGGMMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86E8C0)
#define COMJFDGGMMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E8D0)
#define COMJFDGGMMA___INIT_OFFSET UNITYSDK_OFFSET(0x86E860)

inline static constexpr unsigned int COMJFDGGMMA_TypeDefinitionIndex = 17021;

struct alignas(8) COMJFDGGMMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMJFDGGMMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COMJFDGGMMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::COMJFDGGMMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COMJFDGGMMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COMJFDGGMMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMJMMHANIBF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMJMMHANIBF&, ::System::Int32&))((::PBYTE)hIl2Cpp + COMJFDGGMMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMJMMHANIBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMJMMHANIBF&))((::PBYTE)hIl2Cpp + COMJFDGGMMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::COMJFDGGMMA AAIHMJFMKJJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COMJFDGGMMA CCPFNEJPEPE)
	{
		return ((::COMJFDGGMMA(*)(::FlatBuffers::ByteBuffer*, ::COMJFDGGMMA))((::PBYTE)hIl2Cpp + COMJFDGGMMA_AAIHMJFMKJJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COMJFDGGMMA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::COMJFDGGMMA AAIHMJFMKJJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COMJFDGGMMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COMJFDGGMMA_AAIHMJFMKJJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMJFDGGMMA_IGEMJOIFLJN_OFFSET))(this);
	}
};
