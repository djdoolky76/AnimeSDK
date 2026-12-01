#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDCCDMGFOIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGNJLIKJDAF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KGNJLIKJDAF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGNJLIKJDAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define KGNJLIKJDAF_GAEEKCPINJO_1_OFFSET UNITYSDK_OFFSET(0x16E21A80)
#define KGNJLIKJDAF_GAEEKCPINJO_OFFSET UNITYSDK_OFFSET(0x16E21A30)
#define KGNJLIKJDAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGNJLIKJDAF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8189B0)
#define KGNJLIKJDAF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KGNJLIKJDAF_TypeDefinitionIndex = 12679;

struct alignas(8) KGNJLIKJDAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNJLIKJDAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDCCDMGFOIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDCCDMGFOIG&))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KGNJLIKJDAF GAEEKCPINJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGNJLIKJDAF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_GAEEKCPINJO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KGNJLIKJDAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGNJLIKJDAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KGNJLIKJDAF GAEEKCPINJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGNJLIKJDAF CCPFNEJPEPE)
	{
		return ((::KGNJLIKJDAF(*)(::FlatBuffers::ByteBuffer*, ::KGNJLIKJDAF))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_GAEEKCPINJO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::GDCCDMGFOIG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GDCCDMGFOIG&, ::System::Int32&))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNJLIKJDAF_ELHEGLOJKPK_OFFSET))(this);
	}
};
