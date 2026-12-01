#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BPMMILPIJIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AAGCNHMGFDO_CGBFJNICJLP_1_OFFSET UNITYSDK_OFFSET(0x190095D0)
#define AAGCNHMGFDO_CGBFJNICJLP_OFFSET UNITYSDK_OFFSET(0x19009560)
#define AAGCNHMGFDO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AAGCNHMGFDO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AAGCNHMGFDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862970)
#define AAGCNHMGFDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AAGCNHMGFDO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862950)
#define AAGCNHMGFDO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862960)
#define AAGCNHMGFDO___INIT_OFFSET UNITYSDK_OFFSET(0x862930)

inline static constexpr unsigned int AAGCNHMGFDO_TypeDefinitionIndex = 16934;

struct alignas(8) AAGCNHMGFDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAGCNHMGFDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BPMMILPIJIH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BPMMILPIJIH&, ::System::Int32&))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BPMMILPIJIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BPMMILPIJIH&))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AAGCNHMGFDO CGBFJNICJLP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAGCNHMGFDO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_CGBFJNICJLP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AAGCNHMGFDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAGCNHMGFDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AAGCNHMGFDO CGBFJNICJLP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AAGCNHMGFDO CCPFNEJPEPE)
	{
		return ((::AAGCNHMGFDO(*)(::FlatBuffers::ByteBuffer*, ::AAGCNHMGFDO))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_CGBFJNICJLP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGCNHMGFDO_ELHEGLOJKPK_OFFSET))(this);
	}
};
