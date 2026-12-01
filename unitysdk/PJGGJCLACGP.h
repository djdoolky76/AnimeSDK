#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PJGGJCLACGP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA32810)
#define PJGGJCLACGP_CHIDLEDNIMG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJGGJCLACGP_EDBNHLMEDPG_OFFSET UNITYSDK_OFFSET(0x79B560)
#define PJGGJCLACGP_EFJKHIBGABF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PJGGJCLACGP_EIGGAGAOGMF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PJGGJCLACGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJGGJCLACGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJGGJCLACGP_GLPCNNCJPDI_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define PJGGJCLACGP_OFCIFIMFHPM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PJGGJCLACGP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJGGJCLACGP_TypeDefinitionIndex = 17131;

struct alignas(4) PJGGJCLACGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGGJCLACGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJGGJCLACGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CHIDLEDNIMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGGJCLACGP_CHIDLEDNIMG_OFFSET))(this);
	}

	::System::String* EFJKHIBGABF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGGJCLACGP_EFJKHIBGABF_OFFSET))(this);
	}

	::System::Int32 EDBNHLMEDPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGGJCLACGP_EDBNHLMEDPG_OFFSET))(this);
	}

	::System::String* EIGGAGAOGMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGGJCLACGP_EIGGAGAOGMF_OFFSET))(this);
	}

	/*
	::PJGGJCLACGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJGGJCLACGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJGGJCLACGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GLPCNNCJPDI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PJGGJCLACGP_GLPCNNCJPDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OFCIFIMFHPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGGJCLACGP_OFCIFIMFHPM_OFFSET))(this);
	}

	/*
	static ::PJGGJCLACGP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJGGJCLACGP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJGGJCLACGP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
