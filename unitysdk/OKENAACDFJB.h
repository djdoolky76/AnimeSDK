#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OKENAACDFJB_AFFDEOJINGL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OKENAACDFJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F72BE70)
#define OKENAACDFJB_APGBDMHNMMH_OFFSET UNITYSDK_OFFSET(0x828E70)
#define OKENAACDFJB_BANOKEGPJGE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OKENAACDFJB_CGPPJDPJEKJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define OKENAACDFJB_CLLMBOELIFE_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define OKENAACDFJB_DKPIMHDCAGI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OKENAACDFJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKENAACDFJB_GCDKCOGCEIG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OKENAACDFJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKENAACDFJB_KFBOGENEHHL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OKENAACDFJB_NNDJGELPJHK_OFFSET UNITYSDK_OFFSET(0x7D5B10)
#define OKENAACDFJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKENAACDFJB_TypeDefinitionIndex = 10208;

struct alignas(4) OKENAACDFJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKENAACDFJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 NNDJGELPJHK()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_NNDJGELPJHK_OFFSET))(this);
	}

	/*
	static ::OKENAACDFJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OKENAACDFJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OKENAACDFJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::UInt64 APGBDMHNMMH()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_APGBDMHNMMH_OFFSET))(this);
	}

	::System::String* KFBOGENEHHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_KFBOGENEHHL_OFFSET))(this);
	}

	::System::String* CGPPJDPJEKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_CGPPJDPJEKJ_OFFSET))(this);
	}

	::System::Int32 DKPIMHDCAGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_DKPIMHDCAGI_OFFSET))(this);
	}

	::System::Boolean CLLMBOELIFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_CLLMBOELIFE_OFFSET))(this);
	}

	::System::String* GCDKCOGCEIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_GCDKCOGCEIG_OFFSET))(this);
	}

	/*
	::OKENAACDFJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKENAACDFJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKENAACDFJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BANOKEGPJGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_BANOKEGPJGE_OFFSET))(this);
	}

	::System::Int32 AFFDEOJINGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKENAACDFJB_AFFDEOJINGL_OFFSET))(this);
	}
};
