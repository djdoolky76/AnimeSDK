#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JEFPOCLBJKH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145618E0)
#define JEFPOCLBJKH_DLLFNACHAJE_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define JEFPOCLBJKH_FDEEOOKNKFM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define JEFPOCLBJKH_FGGGEMADFLA_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JEFPOCLBJKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEFPOCLBJKH_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEFPOCLBJKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEFPOCLBJKH_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define JEFPOCLBJKH_JFNMKOKPJOH_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define JEFPOCLBJKH_JOOMCMEFBBJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JEFPOCLBJKH_KKHMEBOFKDM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define JEFPOCLBJKH_NIECFGGMMOO_OFFSET UNITYSDK_OFFSET(0x7A7FB0)
#define JEFPOCLBJKH_NNIHBAMLEAF_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define JEFPOCLBJKH_OHGCFDEOCJA_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define JEFPOCLBJKH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEFPOCLBJKH_TypeDefinitionIndex = 11560;

struct alignas(4) JEFPOCLBJKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEFPOCLBJKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JEFPOCLBJKH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JEFPOCLBJKH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FGGGEMADFLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_FGGGEMADFLA_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 OHGCFDEOCJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_OHGCFDEOCJA_OFFSET))(this);
	}

	::System::Single NIECFGGMMOO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_NIECFGGMMOO_OFFSET))(this);
	}

	::System::Boolean JFNMKOKPJOH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_JFNMKOKPJOH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	::JEFPOCLBJKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEFPOCLBJKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FDEEOOKNKFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_FDEEOOKNKFM_OFFSET))(this);
	}

	::System::String* JOOMCMEFBBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_JOOMCMEFBBJ_OFFSET))(this);
	}

	::System::String* NNIHBAMLEAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_NNIHBAMLEAF_OFFSET))(this);
	}

	::System::Int32 KKHMEBOFKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_KKHMEBOFKDM_OFFSET))(this);
	}

	::System::Single DLLFNACHAJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFPOCLBJKH_DLLFNACHAJE_OFFSET))(this);
	}
};
