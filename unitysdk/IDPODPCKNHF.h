#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDPODPCKNHF_ABDMLHPNFFD_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define IDPODPCKNHF_AKMEEOGFPNL_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define IDPODPCKNHF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14958A30)
#define IDPODPCKNHF_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define IDPODPCKNHF_CLBEJNLDKHA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IDPODPCKNHF_FJBEMJHFLNB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IDPODPCKNHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDPODPCKNHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDPODPCKNHF_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IDPODPCKNHF_KGJLBDICNAD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDPODPCKNHF_KMGDDODNJFD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IDPODPCKNHF_LBPLEHPAGBK_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define IDPODPCKNHF_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define IDPODPCKNHF_MKCGABKJKGN_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define IDPODPCKNHF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDPODPCKNHF_TypeDefinitionIndex = 12578;

struct alignas(4) IDPODPCKNHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDPODPCKNHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IDPODPCKNHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDPODPCKNHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDPODPCKNHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LBPLEHPAGBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_LBPLEHPAGBK_OFFSET))(this);
	}

	/*
	static ::IDPODPCKNHF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDPODPCKNHF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPODPCKNHF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CLBEJNLDKHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_CLBEJNLDKHA_OFFSET))(this);
	}

	::System::Boolean AKMEEOGFPNL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPODPCKNHF_AKMEEOGFPNL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPODPCKNHF_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KGJLBDICNAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_KGJLBDICNAD_OFFSET))(this);
	}

	::System::Boolean MKCGABKJKGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IDPODPCKNHF_MKCGABKJKGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ABDMLHPNFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_ABDMLHPNFFD_OFFSET))(this);
	}

	::System::Int32 KMGDDODNJFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_KMGDDODNJFD_OFFSET))(this);
	}

	::System::String* FJBEMJHFLNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_FJBEMJHFLNB_OFFSET))(this);
	}

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPODPCKNHF_HNCFDIPFAKC_OFFSET))(this);
	}
};
