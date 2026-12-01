#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EDGJKMNFCAM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6BFB90)
#define EDGJKMNFCAM_CJPNIBGAAFK_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define EDGJKMNFCAM_EFIFFDGEKLJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EDGJKMNFCAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EDGJKMNFCAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDGJKMNFCAM_HBPNJMLMFKH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EDGJKMNFCAM_HGGDOALBHOI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EDGJKMNFCAM_HOMKFCHNKCA_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define EDGJKMNFCAM_IEPDPHKJFMC_OFFSET UNITYSDK_OFFSET(0x79B270)
#define EDGJKMNFCAM_JBMBDHFILBI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EDGJKMNFCAM_JNGLHLMAEOF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EDGJKMNFCAM_MIBIEFEBGMK_OFFSET UNITYSDK_OFFSET(0x79B430)
#define EDGJKMNFCAM_OIEGFFGBMOB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EDGJKMNFCAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EDGJKMNFCAM_TypeDefinitionIndex = 17472;

struct alignas(4) EDGJKMNFCAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDGJKMNFCAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MIBIEFEBGMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_MIBIEFEBGMK_OFFSET))(this);
	}

	::System::Boolean HOMKFCHNKCA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_HOMKFCHNKCA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EDGJKMNFCAM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EDGJKMNFCAM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CJPNIBGAAFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_CJPNIBGAAFK_OFFSET))(this);
	}

	/*
	::EDGJKMNFCAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDGJKMNFCAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OIEGFFGBMOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_OIEGFFGBMOB_OFFSET))(this);
	}

	::System::String* JBMBDHFILBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_JBMBDHFILBI_OFFSET))(this);
	}

	::System::Boolean IEPDPHKJFMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_IEPDPHKJFMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HGGDOALBHOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_HGGDOALBHOI_OFFSET))(this);
	}

	::System::Int32 EFIFFDGEKLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_EFIFFDGEKLJ_OFFSET))(this);
	}

	::System::String* JNGLHLMAEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_JNGLHLMAEOF_OFFSET))(this);
	}

	::System::String* HBPNJMLMFKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGJKMNFCAM_HBPNJMLMFKH_OFFSET))(this);
	}
};
