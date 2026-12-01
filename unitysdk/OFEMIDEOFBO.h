#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFEMIDEOFBO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7B8600)
#define OFEMIDEOFBO_BAMNIADNCEH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OFEMIDEOFBO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFEMIDEOFBO_DDDBLDBLMPJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OFEMIDEOFBO_FBKPPPPOEEF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OFEMIDEOFBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFEMIDEOFBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFEMIDEOFBO_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OFEMIDEOFBO_PGBCEGKIMMN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OFEMIDEOFBO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFEMIDEOFBO_TypeDefinitionIndex = 14437;

struct alignas(4) OFEMIDEOFBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFEMIDEOFBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OFEMIDEOFBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFEMIDEOFBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DDDBLDBLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_DDDBLDBLMPJ_OFFSET))(this);
	}

	/*
	static ::OFEMIDEOFBO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OFEMIDEOFBO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PGBCEGKIMMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_PGBCEGKIMMN_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FBKPPPPOEEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_FBKPPPPOEEF_OFFSET))(this);
	}

	::System::Int32 BAMNIADNCEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMIDEOFBO_BAMNIADNCEH_OFFSET))(this);
	}
};
