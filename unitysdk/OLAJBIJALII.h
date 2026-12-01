#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OLAJBIJALII_AKNCHMGJGDL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OLAJBIJALII_ALBMHLAALIG_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define OLAJBIJALII_BMPDMDIDMJL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OLAJBIJALII_CKLLDLIDHMA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OLAJBIJALII_DADIHFECBBD_OFFSET UNITYSDK_OFFSET(0x796130)
#define OLAJBIJALII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLAJBIJALII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLAJBIJALII_HENOKHCFIIN_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define OLAJBIJALII_JNLOAEOHCEB_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OLAJBIJALII_KKMDJCLOEAG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLAJBIJALII_KLEMNJNKJDF_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define OLAJBIJALII_LJLCANNACLG_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define OLAJBIJALII_MAEELMMGMJH_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OLAJBIJALII_NDOAMCKLEMF_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define OLAJBIJALII_PEKKGJLBMIA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OLAJBIJALII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLAJBIJALII_TypeDefinitionIndex = 15841;

struct alignas(4) OLAJBIJALII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLAJBIJALII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BMPDMDIDMJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_BMPDMDIDMJL_OFFSET))(this);
	}

	::System::Int32 KKMDJCLOEAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_KKMDJCLOEAG_OFFSET))(this);
	}

	::System::Int32 HENOKHCFIIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_HENOKHCFIIN_OFFSET))(this);
	}

	::System::String* PEKKGJLBMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_PEKKGJLBMIA_OFFSET))(this);
	}

	/*
	::OLAJBIJALII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLAJBIJALII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLAJBIJALII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MAEELMMGMJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_MAEELMMGMJH_OFFSET))(this);
	}

	::System::Boolean NDOAMCKLEMF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OLAJBIJALII_NDOAMCKLEMF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JNLOAEOHCEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_JNLOAEOHCEB_OFFSET))(this);
	}

	::System::Boolean ALBMHLAALIG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OLAJBIJALII_ALBMHLAALIG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AKNCHMGJGDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_AKNCHMGJGDL_OFFSET))(this);
	}

	::System::Boolean LJLCANNACLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_LJLCANNACLG_OFFSET))(this);
	}

	::System::Int32 CKLLDLIDHMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_CKLLDLIDHMA_OFFSET))(this);
	}

	::System::String* KLEMNJNKJDF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_KLEMNJNKJDF_OFFSET))(this);
	}

	::System::Int32 DADIHFECBBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAJBIJALII_DADIHFECBBD_OFFSET))(this);
	}
};
