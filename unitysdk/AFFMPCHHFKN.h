#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BBAPMCJBIKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFFMPCHHFKN_CHMMKGFHJMF_1_OFFSET UNITYSDK_OFFSET(0x1931EA40)
#define AFFMPCHHFKN_CHMMKGFHJMF_OFFSET UNITYSDK_OFFSET(0x1931E9D0)
#define AFFMPCHHFKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFFMPCHHFKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFFMPCHHFKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86D960)
#define AFFMPCHHFKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFFMPCHHFKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86D950)
#define AFFMPCHHFKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86D940)
#define AFFMPCHHFKN___INIT_OFFSET UNITYSDK_OFFSET(0x86D920)

inline static constexpr unsigned int AFFMPCHHFKN_TypeDefinitionIndex = 9211;

struct alignas(8) AFFMPCHHFKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFFMPCHHFKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BBAPMCJBIKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBAPMCJBIKK&))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AFFMPCHHFKN CHMMKGFHJMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFFMPCHHFKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_CHMMKGFHJMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BBAPMCJBIKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBAPMCJBIKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AFFMPCHHFKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFFMPCHHFKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AFFMPCHHFKN CHMMKGFHJMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFFMPCHHFKN CCPFNEJPEPE)
	{
		return ((::AFFMPCHHFKN(*)(::FlatBuffers::ByteBuffer*, ::AFFMPCHHFKN))((::PBYTE)hIl2Cpp + AFFMPCHHFKN_CHMMKGFHJMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
