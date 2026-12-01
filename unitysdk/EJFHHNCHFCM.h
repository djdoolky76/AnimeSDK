#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJFHHNCHFCM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174F1AA0)
#define EJFHHNCHFCM_AKPNKGHPODP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EJFHHNCHFCM_CJMNMNPJFGO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EJFHHNCHFCM_COFPJDGKGBA_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EJFHHNCHFCM_EBOHEIHKNPL_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define EJFHHNCHFCM_EFHEPFENOPC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EJFHHNCHFCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJFHHNCHFCM_FLAAINIBPHL_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define EJFHHNCHFCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJFHHNCHFCM_HLNAOLEOMFH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EJFHHNCHFCM_NEFMJBPGNEA_OFFSET UNITYSDK_OFFSET(0x8259C0)
#define EJFHHNCHFCM_NPDFDPGNEED_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EJFHHNCHFCM_OBEANKDLKAP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EJFHHNCHFCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJFHHNCHFCM_TypeDefinitionIndex = 13914;

struct alignas(4) EJFHHNCHFCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJFHHNCHFCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EFHEPFENOPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_EFHEPFENOPC_OFFSET))(this);
	}

	::System::Int32 FLAAINIBPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_FLAAINIBPHL_OFFSET))(this);
	}

	/*
	static ::EJFHHNCHFCM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJFHHNCHFCM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EBOHEIHKNPL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_EBOHEIHKNPL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EJFHHNCHFCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJFHHNCHFCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJMNMNPJFGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_CJMNMNPJFGO_OFFSET))(this);
	}

	::System::Int32 COFPJDGKGBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_COFPJDGKGBA_OFFSET))(this);
	}

	::System::Boolean NEFMJBPGNEA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_NEFMJBPGNEA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NPDFDPGNEED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_NPDFDPGNEED_OFFSET))(this);
	}

	::System::Int32 AKPNKGHPODP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_AKPNKGHPODP_OFFSET))(this);
	}

	::System::String* HLNAOLEOMFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_HLNAOLEOMFH_OFFSET))(this);
	}

	::System::Int32 OBEANKDLKAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFHHNCHFCM_OBEANKDLKAP_OFFSET))(this);
	}
};
