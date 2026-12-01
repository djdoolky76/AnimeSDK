#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LBJOIDLHIHL_AFPOOCHCJBA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LBJOIDLHIHL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C32F50)
#define LBJOIDLHIHL_CNNFAGOLGLO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LBJOIDLHIHL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LBJOIDLHIHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LBJOIDLHIHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBJOIDLHIHL_GKDDEAGLPIG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LBJOIDLHIHL_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LBJOIDLHIHL_MLIDOMDCIOD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LBJOIDLHIHL_MMACBBPNOPH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LBJOIDLHIHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LBJOIDLHIHL_TypeDefinitionIndex = 11041;

struct alignas(4) LBJOIDLHIHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBJOIDLHIHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LBJOIDLHIHL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LBJOIDLHIHL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GKDDEAGLPIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_GKDDEAGLPIG_OFFSET))(this);
	}

	::System::String* AFPOOCHCJBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_AFPOOCHCJBA_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* MMACBBPNOPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_MMACBBPNOPH_OFFSET))(this);
	}

	/*
	::LBJOIDLHIHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBJOIDLHIHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CNNFAGOLGLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_CNNFAGOLGLO_OFFSET))(this);
	}

	::System::String* HPHKJPOJEKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_HPHKJPOJEKN_OFFSET))(this);
	}

	::System::Int32 MLIDOMDCIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJOIDLHIHL_MLIDOMDCIOD_OFFSET))(this);
	}
};
