#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IOHHGDFLIPO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17438590)
#define IOHHGDFLIPO_APIABHJPLEK_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define IOHHGDFLIPO_DJLAEBBJDFK_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define IOHHGDFLIPO_EBMNIMEDCGK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IOHHGDFLIPO_EEABFFHBIEE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IOHHGDFLIPO_EPEPFJNMLOI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOHHGDFLIPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOHHGDFLIPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOHHGDFLIPO_HLIHGAAMKFF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IOHHGDFLIPO_JMMHKPBMDKP_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define IOHHGDFLIPO_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IOHHGDFLIPO_ONLIJLNGJBF_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define IOHHGDFLIPO_ONNJPGAEEMN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IOHHGDFLIPO_PFDHAGKJOLP_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define IOHHGDFLIPO_PLIFFHOANLA_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define IOHHGDFLIPO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOHHGDFLIPO_TypeDefinitionIndex = 13277;

struct alignas(4) IOHHGDFLIPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOHHGDFLIPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IOHHGDFLIPO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOHHGDFLIPO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ONNJPGAEEMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_ONNJPGAEEMN_OFFSET))(this);
	}

	::System::Boolean ONLIJLNGJBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_ONLIJLNGJBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PFDHAGKJOLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_PFDHAGKJOLP_OFFSET))(this);
	}

	::System::Boolean PLIFFHOANLA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_PLIFFHOANLA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EPEPFJNMLOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_EPEPFJNMLOI_OFFSET))(this);
	}

	::System::String* EBMNIMEDCGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_EBMNIMEDCGK_OFFSET))(this);
	}

	::System::Boolean APIABHJPLEK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_APIABHJPLEK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JMMHKPBMDKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_JMMHKPBMDKP_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::Int32 DJLAEBBJDFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_DJLAEBBJDFK_OFFSET))(this);
	}

	::System::String* EEABFFHBIEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_EEABFFHBIEE_OFFSET))(this);
	}

	::System::String* HLIHGAAMKFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_HLIHGAAMKFF_OFFSET))(this);
	}

	/*
	::IOHHGDFLIPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOHHGDFLIPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOHHGDFLIPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
