#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KJEFBHMJLOC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1496F720)
#define KJEFBHMJLOC_ALJJDNKMION_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KJEFBHMJLOC_CJCEBLPLCGJ_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KJEFBHMJLOC_DFJJKEJCEBA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KJEFBHMJLOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KJEFBHMJLOC_FPMKPBHDNMI_OFFSET UNITYSDK_OFFSET(0x7B79A0)
#define KJEFBHMJLOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJEFBHMJLOC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KJEFBHMJLOC_TypeDefinitionIndex = 11671;

struct alignas(4) KJEFBHMJLOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJEFBHMJLOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FPMKPBHDNMI(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_FPMKPBHDNMI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KJEFBHMJLOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJEFBHMJLOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJCEBLPLCGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_CJCEBLPLCGJ_OFFSET))(this);
	}

	::System::String* DFJJKEJCEBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_DFJJKEJCEBA_OFFSET))(this);
	}

	/*
	static ::KJEFBHMJLOC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KJEFBHMJLOC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ALJJDNKMION()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEFBHMJLOC_ALJJDNKMION_OFFSET))(this);
	}
};
