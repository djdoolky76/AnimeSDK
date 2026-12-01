#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BOJJFIKKJPO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190AA0A0)
#define BOJJFIKKJPO_ENMCBHMFAMN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BOJJFIKKJPO_FBDACAICLLJ_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define BOJJFIKKJPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BOJJFIKKJPO_GBFBDMCPEON_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define BOJJFIKKJPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOJJFIKKJPO_MBLPPGMEDBG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BOJJFIKKJPO_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BOJJFIKKJPO_OKIDAGPFPCM_OFFSET UNITYSDK_OFFSET(0x828EC0)
#define BOJJFIKKJPO_OMAGMCNKGML_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BOJJFIKKJPO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BOJJFIKKJPO_TypeDefinitionIndex = 16714;

struct alignas(4) BOJJFIKKJPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOJJFIKKJPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GBFBDMCPEON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_GBFBDMCPEON_OFFSET))(this);
	}

	/*
	static ::BOJJFIKKJPO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BOJJFIKKJPO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ENMCBHMFAMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_ENMCBHMFAMN_OFFSET))(this);
	}

	::System::String* OMAGMCNKGML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_OMAGMCNKGML_OFFSET))(this);
	}

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_NJOCNIONHIE_OFFSET))(this);
	}

	::System::UInt64 OKIDAGPFPCM()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_OKIDAGPFPCM_OFFSET))(this);
	}

	/*
	::BOJJFIKKJPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOJJFIKKJPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean FBDACAICLLJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_FBDACAICLLJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MBLPPGMEDBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJJFIKKJPO_MBLPPGMEDBG_OFFSET))(this);
	}
};
