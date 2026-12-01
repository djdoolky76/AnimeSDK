#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MODJMNIKCOK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C61420)
#define MODJMNIKCOK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MODJMNIKCOK_EABBHELDNMI_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define MODJMNIKCOK_EGMFKHCCLOG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MODJMNIKCOK_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MODJMNIKCOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MODJMNIKCOK_FKMDDNAJKOG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MODJMNIKCOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MODJMNIKCOK_HEDNOHHCJMC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define MODJMNIKCOK_IHHEPMFDMOI_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define MODJMNIKCOK_IJNKJBGHHEK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MODJMNIKCOK_LDCIKDFFFBA_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define MODJMNIKCOK_MACNOGACCCJ_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define MODJMNIKCOK_MCBNGKEEGFH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MODJMNIKCOK_OJHECLFDIEL_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define MODJMNIKCOK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MODJMNIKCOK_TypeDefinitionIndex = 12524;

struct alignas(4) MODJMNIKCOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MODJMNIKCOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean OJHECLFDIEL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MODJMNIKCOK_OJHECLFDIEL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MCBNGKEEGFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_MCBNGKEEGFH_OFFSET))(this);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_FAPABBJBLJK_OFFSET))(this);
	}

	::System::Boolean LDCIKDFFFBA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MODJMNIKCOK_LDCIKDFFFBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IJNKJBGHHEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_IJNKJBGHHEK_OFFSET))(this);
	}

	::System::Int32 HEDNOHHCJMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_HEDNOHHCJMC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean MACNOGACCCJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MODJMNIKCOK_MACNOGACCCJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FKMDDNAJKOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_FKMDDNAJKOG_OFFSET))(this);
	}

	::System::Int32 IHHEPMFDMOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_IHHEPMFDMOI_OFFSET))(this);
	}

	::System::Int32 EABBHELDNMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_EABBHELDNMI_OFFSET))(this);
	}

	::System::String* EGMFKHCCLOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODJMNIKCOK_EGMFKHCCLOG_OFFSET))(this);
	}

	/*
	static ::MODJMNIKCOK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MODJMNIKCOK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MODJMNIKCOK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::MODJMNIKCOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MODJMNIKCOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MODJMNIKCOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
