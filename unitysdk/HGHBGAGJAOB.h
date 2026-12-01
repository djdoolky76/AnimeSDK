#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGHBGAGJAOB_AHLBCHFHAMP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HGHBGAGJAOB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16365EF0)
#define HGHBGAGJAOB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HGHBGAGJAOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGHBGAGJAOB_GDEAODPLHMP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HGHBGAGJAOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGHBGAGJAOB_IEAFMJHAGDH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGHBGAGJAOB_JOGIMBGBEIE_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define HGHBGAGJAOB_OMBBOAMINDO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HGHBGAGJAOB_PMFJEBOBMPO_OFFSET UNITYSDK_OFFSET(0x79B560)
#define HGHBGAGJAOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGHBGAGJAOB_TypeDefinitionIndex = 12157;

struct alignas(4) HGHBGAGJAOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGHBGAGJAOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IEAFMJHAGDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_IEAFMJHAGDH_OFFSET))(this);
	}

	/*
	::HGHBGAGJAOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGHBGAGJAOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PMFJEBOBMPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_PMFJEBOBMPO_OFFSET))(this);
	}

	::System::Boolean JOGIMBGBEIE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_JOGIMBGBEIE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 AHLBCHFHAMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_AHLBCHFHAMP_OFFSET))(this);
	}

	::System::String* OMBBOAMINDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_OMBBOAMINDO_OFFSET))(this);
	}

	::System::Int32 GDEAODPLHMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_GDEAODPLHMP_OFFSET))(this);
	}

	/*
	static ::HGHBGAGJAOB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGHBGAGJAOB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGHBGAGJAOB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
