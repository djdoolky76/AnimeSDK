#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MFCFGKOCKHL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1772F1E0)
#define MFCFGKOCKHL_DLNONGICFOG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MFCFGKOCKHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MFCFGKOCKHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFCFGKOCKHL_GFEGBOJIPON_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MFCFGKOCKHL_OCEKHAOGCHF_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MFCFGKOCKHL_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MFCFGKOCKHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MFCFGKOCKHL_TypeDefinitionIndex = 13842;

struct alignas(4) MFCFGKOCKHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFCFGKOCKHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MFCFGKOCKHL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MFCFGKOCKHL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DLNONGICFOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_DLNONGICFOG_OFFSET))(this);
	}

	::System::Int32 GFEGBOJIPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_GFEGBOJIPON_OFFSET))(this);
	}

	::System::Boolean OCEKHAOGCHF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_OCEKHAOGCHF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_PPLIPHAAMKD_OFFSET))(this);
	}

	/*
	::MFCFGKOCKHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFCFGKOCKHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFCFGKOCKHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
