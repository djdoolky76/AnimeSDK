#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJEKKMOPGIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPOMPJEHLBB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPOMPJEHLBB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPOMPJEHLBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define JPOMPJEHLBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPOMPJEHLBB_GJNACLHLHBO_1_OFFSET UNITYSDK_OFFSET(0x1CBAEA60)
#define JPOMPJEHLBB_GJNACLHLHBO_OFFSET UNITYSDK_OFFSET(0x1CBAE770)
#define JPOMPJEHLBB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8931A0)
#define JPOMPJEHLBB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JPOMPJEHLBB_TypeDefinitionIndex = 12645;

struct alignas(8) JPOMPJEHLBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPOMPJEHLBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JPOMPJEHLBB GJNACLHLHBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPOMPJEHLBB CCPFNEJPEPE)
	{
		return ((::JPOMPJEHLBB(*)(::FlatBuffers::ByteBuffer*, ::JPOMPJEHLBB))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_GJNACLHLHBO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJEKKMOPGIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJEKKMOPGIG&))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::OJEKKMOPGIG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::OJEKKMOPGIG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JPOMPJEHLBB GJNACLHLHBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPOMPJEHLBB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_GJNACLHLHBO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JPOMPJEHLBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPOMPJEHLBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMPJEHLBB_ELHEGLOJKPK_OFFSET))(this);
	}
};
