#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGLKIFNDNMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBJDPHCOEGC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBJDPHCOEGC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBJDPHCOEGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define IBJDPHCOEGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBJDPHCOEGC_GKBHJBCEKKD_1_OFFSET UNITYSDK_OFFSET(0x1694BEF0)
#define IBJDPHCOEGC_GKBHJBCEKKD_OFFSET UNITYSDK_OFFSET(0x1694BEA0)
#define IBJDPHCOEGC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x809DD0)
#define IBJDPHCOEGC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IBJDPHCOEGC_TypeDefinitionIndex = 14763;

struct alignas(8) IBJDPHCOEGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJDPHCOEGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBJDPHCOEGC GKBHJBCEKKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBJDPHCOEGC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_GKBHJBCEKKD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::GGLKIFNDNMN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GGLKIFNDNMN&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGLKIFNDNMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGLKIFNDNMN&))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IBJDPHCOEGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBJDPHCOEGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IBJDPHCOEGC GKBHJBCEKKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBJDPHCOEGC CCPFNEJPEPE)
	{
		return ((::IBJDPHCOEGC(*)(::FlatBuffers::ByteBuffer*, ::IBJDPHCOEGC))((::PBYTE)hIl2Cpp + IBJDPHCOEGC_GKBHJBCEKKD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
