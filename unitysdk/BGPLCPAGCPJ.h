#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJKKMPBNHNP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGPLCPAGCPJ_BDLFFMDEIMN_1_OFFSET UNITYSDK_OFFSET(0x16B15C50)
#define BGPLCPAGCPJ_BDLFFMDEIMN_OFFSET UNITYSDK_OFFSET(0x16B15BB0)
#define BGPLCPAGCPJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BGPLCPAGCPJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BGPLCPAGCPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DDF0)
#define BGPLCPAGCPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BGPLCPAGCPJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80DDE0)
#define BGPLCPAGCPJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DDD0)
#define BGPLCPAGCPJ___INIT_OFFSET UNITYSDK_OFFSET(0x80DDB0)

inline static constexpr unsigned int BGPLCPAGCPJ_TypeDefinitionIndex = 12535;

struct alignas(8) BGPLCPAGCPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BGPLCPAGCPJ BDLFFMDEIMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BGPLCPAGCPJ CCPFNEJPEPE)
	{
		return ((::BGPLCPAGCPJ(*)(::FlatBuffers::ByteBuffer*, ::BGPLCPAGCPJ))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_BDLFFMDEIMN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BGPLCPAGCPJ BDLFFMDEIMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGPLCPAGCPJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_BDLFFMDEIMN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJKKMPBNHNP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJKKMPBNHNP&, ::System::Int32&))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJKKMPBNHNP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJKKMPBNHNP&))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BGPLCPAGCPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGPLCPAGCPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGPLCPAGCPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
