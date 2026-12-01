#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OHPBEFNLIHL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F158820)
#define OHPBEFNLIHL_APLIBAFBKDK_OFFSET UNITYSDK_OFFSET(0x79E330)
#define OHPBEFNLIHL_BANDPFEDKLJ_OFFSET UNITYSDK_OFFSET(0x793020)
#define OHPBEFNLIHL_DAGIPNHMBGE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OHPBEFNLIHL_DGKMKBCHGPL_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define OHPBEFNLIHL_EEFPNPCLMMP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OHPBEFNLIHL_FGLMMAFLMBH_OFFSET UNITYSDK_OFFSET(0x7F9D80)
#define OHPBEFNLIHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OHPBEFNLIHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHPBEFNLIHL_GGMNJINOBNJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OHPBEFNLIHL_GKHHABBOCII_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define OHPBEFNLIHL_HPAMJAHAMHG_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define OHPBEFNLIHL_ICNFDHPJJON_OFFSET UNITYSDK_OFFSET(0x796540)
#define OHPBEFNLIHL_IEALPJGIPPC_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define OHPBEFNLIHL_KBBHEMKOPGJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OHPBEFNLIHL_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OHPBEFNLIHL_LCEOKEPNEAH_OFFSET UNITYSDK_OFFSET(0x80E550)
#define OHPBEFNLIHL_MKFPDKOCOJF_OFFSET UNITYSDK_OFFSET(0x79E6A0)
#define OHPBEFNLIHL_NLFLNGALDMJ_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define OHPBEFNLIHL_ODINBJNMHEN_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define OHPBEFNLIHL_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OHPBEFNLIHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OHPBEFNLIHL_TypeDefinitionIndex = 14061;

struct alignas(4) OHPBEFNLIHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHPBEFNLIHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean MKFPDKOCOJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_MKFPDKOCOJF_OFFSET))(this);
	}

	::System::Int32 EEFPNPCLMMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_EEFPNPCLMMP_OFFSET))(this);
	}

	::System::String* DGKMKBCHGPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_DGKMKBCHGPL_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Boolean LCEOKEPNEAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_LCEOKEPNEAH_OFFSET))(this);
	}

	::System::String* NLFLNGALDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_NLFLNGALDMJ_OFFSET))(this);
	}

	/*
	static ::OHPBEFNLIHL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OHPBEFNLIHL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DAGIPNHMBGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_DAGIPNHMBGE_OFFSET))(this);
	}

	::System::String* GKHHABBOCII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_GKHHABBOCII_OFFSET))(this);
	}

	::System::String* IEALPJGIPPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_IEALPJGIPPC_OFFSET))(this);
	}

	::System::Int32 BANDPFEDKLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_BANDPFEDKLJ_OFFSET))(this);
	}

	::System::String* KBBHEMKOPGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_KBBHEMKOPGJ_OFFSET))(this);
	}

	::System::String* ICNFDHPJJON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_ICNFDHPJJON_OFFSET))(this);
	}

	::System::String* APLIBAFBKDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_APLIBAFBKDK_OFFSET))(this);
	}

	::System::Boolean FGLMMAFLMBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_FGLMMAFLMBH_OFFSET))(this);
	}

	::System::String* ODINBJNMHEN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_ODINBJNMHEN_OFFSET))(this);
	}

	::System::Int32 KHJIFCDKGNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_KHJIFCDKGNK_OFFSET))(this);
	}

	::System::String* GGMNJINOBNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_GGMNJINOBNJ_OFFSET))(this);
	}

	/*
	::OHPBEFNLIHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHPBEFNLIHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HPAMJAHAMHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPBEFNLIHL_HPAMJAHAMHG_OFFSET))(this);
	}
};
