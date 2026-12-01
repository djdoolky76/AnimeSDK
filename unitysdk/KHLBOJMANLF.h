#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CIGJDPHPEIB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHLBOJMANLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHLBOJMANLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHLBOJMANLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define KHLBOJMANLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHLBOJMANLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838EE0)
#define KHLBOJMANLF_LIIDMCJJANK_1_OFFSET UNITYSDK_OFFSET(0x17C40350)
#define KHLBOJMANLF_LIIDMCJJANK_OFFSET UNITYSDK_OFFSET(0x17C40300)
#define KHLBOJMANLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KHLBOJMANLF_TypeDefinitionIndex = 12659;

struct alignas(8) KHLBOJMANLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBOJMANLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLBOJMANLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLBOJMANLF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KHLBOJMANLF LIIDMCJJANK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLBOJMANLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLBOJMANLF_LIIDMCJJANK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::CIGJDPHPEIB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CIGJDPHPEIB&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHLBOJMANLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KHLBOJMANLF LIIDMCJJANK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHLBOJMANLF CCPFNEJPEPE)
	{
		return ((::KHLBOJMANLF(*)(::FlatBuffers::ByteBuffer*, ::KHLBOJMANLF))((::PBYTE)hIl2Cpp + KHLBOJMANLF_LIIDMCJJANK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KHLBOJMANLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHLBOJMANLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHLBOJMANLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CIGJDPHPEIB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIGJDPHPEIB&))((::PBYTE)hIl2Cpp + KHLBOJMANLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
