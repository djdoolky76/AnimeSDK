#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DGEDGGAOBGN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19345900)
#define DGEDGGAOBGN_DLLPKGCOLIE_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define DGEDGGAOBGN_EPMPICDNDMC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DGEDGGAOBGN_FCOHPGIMHJO_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define DGEDGGAOBGN_FJALGMGCBDE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DGEDGGAOBGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DGEDGGAOBGN_FKENDCKNJBK_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define DGEDGGAOBGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DGEDGGAOBGN_GHAAHABIDEM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DGEDGGAOBGN_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DGEDGGAOBGN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DGEDGGAOBGN_TypeDefinitionIndex = 15933;

struct alignas(4) DGEDGGAOBGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGEDGGAOBGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FJALGMGCBDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_FJALGMGCBDE_OFFSET))(this);
	}

	::System::Int32 GHAAHABIDEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_GHAAHABIDEM_OFFSET))(this);
	}

	::System::String* FCOHPGIMHJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_FCOHPGIMHJO_OFFSET))(this);
	}

	/*
	::DGEDGGAOBGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGEDGGAOBGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DGEDGGAOBGN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DGEDGGAOBGN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* EPMPICDNDMC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_EPMPICDNDMC_OFFSET))(this);
	}

	::System::Boolean FKENDCKNJBK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_FKENDCKNJBK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HFEPOICMAHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_HFEPOICMAHJ_OFFSET))(this);
	}

	::System::Int32 DLLPKGCOLIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEDGGAOBGN_DLLPKGCOLIE_OFFSET))(this);
	}
};
