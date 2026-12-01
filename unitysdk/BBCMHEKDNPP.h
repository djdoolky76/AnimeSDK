#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNFBADJGBGA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBCMHEKDNPP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BBCMHEKDNPP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBCMHEKDNPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define BBCMHEKDNPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBCMHEKDNPP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1990)
#define BBCMHEKDNPP_LINALJDJJLN_1_OFFSET UNITYSDK_OFFSET(0x1527DB50)
#define BBCMHEKDNPP_LINALJDJJLN_OFFSET UNITYSDK_OFFSET(0x1527DAC0)
#define BBCMHEKDNPP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BBCMHEKDNPP_TypeDefinitionIndex = 9515;

struct alignas(8) BBCMHEKDNPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBCMHEKDNPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNFBADJGBGA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNFBADJGBGA&))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BBCMHEKDNPP LINALJDJJLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBCMHEKDNPP CCPFNEJPEPE)
	{
		return ((::BBCMHEKDNPP(*)(::FlatBuffers::ByteBuffer*, ::BBCMHEKDNPP))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_LINALJDJJLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BBCMHEKDNPP LINALJDJJLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBCMHEKDNPP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_LINALJDJJLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BBCMHEKDNPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBCMHEKDNPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::CNFBADJGBGA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CNFBADJGBGA&, ::System::Int32&))((::PBYTE)hIl2Cpp + BBCMHEKDNPP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
