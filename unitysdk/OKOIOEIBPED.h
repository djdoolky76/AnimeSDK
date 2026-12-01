#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BAAHCDFPDNJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKOIOEIBPED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKOIOEIBPED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKOIOEIBPED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define OKOIOEIBPED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKOIOEIBPED_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8587E0)
#define OKOIOEIBPED_MPKOBOBHHGK_1_OFFSET UNITYSDK_OFFSET(0x18C5EDE0)
#define OKOIOEIBPED_MPKOBOBHHGK_OFFSET UNITYSDK_OFFSET(0x18C5ED50)
#define OKOIOEIBPED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKOIOEIBPED_TypeDefinitionIndex = 15549;

struct alignas(8) OKOIOEIBPED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKOIOEIBPED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKOIOEIBPED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKOIOEIBPED MPKOBOBHHGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKOIOEIBPED CCPFNEJPEPE)
	{
		return ((::OKOIOEIBPED(*)(::FlatBuffers::ByteBuffer*, ::OKOIOEIBPED))((::PBYTE)hIl2Cpp + OKOIOEIBPED_MPKOBOBHHGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OKOIOEIBPED MPKOBOBHHGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKOIOEIBPED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKOIOEIBPED_MPKOBOBHHGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::BAAHCDFPDNJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BAAHCDFPDNJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKOIOEIBPED_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BAAHCDFPDNJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAAHCDFPDNJ&))((::PBYTE)hIl2Cpp + OKOIOEIBPED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OKOIOEIBPED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKOIOEIBPED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKOIOEIBPED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKOIOEIBPED_ELHEGLOJKPK_OFFSET))(this);
	}
};
