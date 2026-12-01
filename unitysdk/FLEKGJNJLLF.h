#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EDNGGDJKJNE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLEKGJNJLLF_BJNHACKDGOB_1_OFFSET UNITYSDK_OFFSET(0x16DE9D40)
#define FLEKGJNJLLF_BJNHACKDGOB_OFFSET UNITYSDK_OFFSET(0x16DE9CF0)
#define FLEKGJNJLLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FLEKGJNJLLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FLEKGJNJLLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define FLEKGJNJLLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLEKGJNJLLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8172C0)
#define FLEKGJNJLLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FLEKGJNJLLF_TypeDefinitionIndex = 10976;

struct alignas(8) FLEKGJNJLLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLEKGJNJLLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::EDNGGDJKJNE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::EDNGGDJKJNE&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FLEKGJNJLLF BJNHACKDGOB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLEKGJNJLLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_BJNHACKDGOB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FLEKGJNJLLF BJNHACKDGOB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FLEKGJNJLLF CCPFNEJPEPE)
	{
		return ((::FLEKGJNJLLF(*)(::FlatBuffers::ByteBuffer*, ::FLEKGJNJLLF))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_BJNHACKDGOB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EDNGGDJKJNE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDNGGDJKJNE&))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FLEKGJNJLLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLEKGJNJLLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLEKGJNJLLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
