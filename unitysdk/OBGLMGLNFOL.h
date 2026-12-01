#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBGLMGLNFOL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D803A00)
#define OBGLMGLNFOL_ANDPBMHFBEL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OBGLMGLNFOL_CAHICPLPKDJ_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define OBGLMGLNFOL_CHJMLEJJHIL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OBGLMGLNFOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBGLMGLNFOL_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBGLMGLNFOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBGLMGLNFOL_HJECLOHKJJB_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define OBGLMGLNFOL_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OBGLMGLNFOL_IMAIELHNDLE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBGLMGLNFOL_JBDMEGCONDG_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define OBGLMGLNFOL_KKHMEBOFKDM_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define OBGLMGLNFOL_MCNGHIOPKPM_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define OBGLMGLNFOL_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OBGLMGLNFOL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBGLMGLNFOL_TypeDefinitionIndex = 15537;

struct alignas(4) OBGLMGLNFOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBGLMGLNFOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JBDMEGCONDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_JBDMEGCONDG_OFFSET))(this);
	}

	/*
	static ::OBGLMGLNFOL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBGLMGLNFOL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ANDPBMHFBEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_ANDPBMHFBEL_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Boolean CAHICPLPKDJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_CAHICPLPKDJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	::OBGLMGLNFOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBGLMGLNFOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKHMEBOFKDM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_KKHMEBOFKDM_OFFSET))(this);
	}

	::System::Int32 MCNGHIOPKPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_MCNGHIOPKPM_OFFSET))(this);
	}

	::System::String* CHJMLEJJHIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_CHJMLEJJHIL_OFFSET))(this);
	}

	::System::Boolean HJECLOHKJJB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_HJECLOHKJJB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 IMAIELHNDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGLMGLNFOL_IMAIELHNDLE_OFFSET))(this);
	}
};
