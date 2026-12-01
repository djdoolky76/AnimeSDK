#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GMEKECLLBCL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKFMNHIBJBP_BMHJOOADEFE_1_OFFSET UNITYSDK_OFFSET(0x141EA9D0)
#define JKFMNHIBJBP_BMHJOOADEFE_OFFSET UNITYSDK_OFFSET(0x141EA980)
#define JKFMNHIBJBP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JKFMNHIBJBP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JKFMNHIBJBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define JKFMNHIBJBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKFMNHIBJBP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A2530)
#define JKFMNHIBJBP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JKFMNHIBJBP_TypeDefinitionIndex = 11389;

struct alignas(8) JKFMNHIBJBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKFMNHIBJBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JKFMNHIBJBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKFMNHIBJBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GMEKECLLBCL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMEKECLLBCL&))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::GMEKECLLBCL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GMEKECLLBCL&, ::System::Int32&))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JKFMNHIBJBP BMHJOOADEFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKFMNHIBJBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_BMHJOOADEFE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JKFMNHIBJBP BMHJOOADEFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JKFMNHIBJBP CCPFNEJPEPE)
	{
		return ((::JKFMNHIBJBP(*)(::FlatBuffers::ByteBuffer*, ::JKFMNHIBJBP))((::PBYTE)hIl2Cpp + JKFMNHIBJBP_BMHJOOADEFE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
