#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKIFEBODEPC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define APDADHCFKDB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define APDADHCFKDB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define APDADHCFKDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6220)
#define APDADHCFKDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APDADHCFKDB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6210)
#define APDADHCFKDB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6200)
#define APDADHCFKDB_LJKNKFHMGHO_1_OFFSET UNITYSDK_OFFSET(0x15339E50)
#define APDADHCFKDB_LJKNKFHMGHO_OFFSET UNITYSDK_OFFSET(0x15339DE0)
#define APDADHCFKDB___INIT_OFFSET UNITYSDK_OFFSET(0x7D61E0)

inline static constexpr unsigned int APDADHCFKDB_TypeDefinitionIndex = 15974;

struct alignas(8) APDADHCFKDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APDADHCFKDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APDADHCFKDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKIFEBODEPC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKIFEBODEPC&))((::PBYTE)hIl2Cpp + APDADHCFKDB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APDADHCFKDB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APDADHCFKDB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::APDADHCFKDB LJKNKFHMGHO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APDADHCFKDB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APDADHCFKDB_LJKNKFHMGHO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::APDADHCFKDB LJKNKFHMGHO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::APDADHCFKDB CCPFNEJPEPE)
	{
		return ((::APDADHCFKDB(*)(::FlatBuffers::ByteBuffer*, ::APDADHCFKDB))((::PBYTE)hIl2Cpp + APDADHCFKDB_LJKNKFHMGHO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JKIFEBODEPC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKIFEBODEPC&, ::System::Int32&))((::PBYTE)hIl2Cpp + APDADHCFKDB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::APDADHCFKDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APDADHCFKDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APDADHCFKDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
