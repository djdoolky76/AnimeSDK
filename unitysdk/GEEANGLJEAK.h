#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GEEANGLJEAK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x177FB5A0)
#define GEEANGLJEAK_BEAKDAEDDDK_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define GEEANGLJEAK_ECMACJABLMB_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define GEEANGLJEAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GEEANGLJEAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEEANGLJEAK_JALMJCENNHJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GEEANGLJEAK_PDKGBMKKJJP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GEEANGLJEAK_PHNHNKBJBHM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GEEANGLJEAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GEEANGLJEAK_TypeDefinitionIndex = 14641;

struct alignas(4) GEEANGLJEAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEANGLJEAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEEANGLJEAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PHNHNKBJBHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEANGLJEAK_PHNHNKBJBHM_OFFSET))(this);
	}

	::System::String* JALMJCENNHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEANGLJEAK_JALMJCENNHJ_OFFSET))(this);
	}

	/*
	static ::GEEANGLJEAK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GEEANGLJEAK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GEEANGLJEAK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ECMACJABLMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEANGLJEAK_ECMACJABLMB_OFFSET))(this);
	}

	/*
	::GEEANGLJEAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEEANGLJEAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEEANGLJEAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PDKGBMKKJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEANGLJEAK_PDKGBMKKJJP_OFFSET))(this);
	}

	::System::Boolean BEAKDAEDDDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GEEANGLJEAK_BEAKDAEDDDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
