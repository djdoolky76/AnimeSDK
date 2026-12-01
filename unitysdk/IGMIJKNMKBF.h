#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IGMIJKNMKBF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17702850)
#define IGMIJKNMKBF_BBEBOMLNAPB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IGMIJKNMKBF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IGMIJKNMKBF_CADNLCLGBEP_OFFSET UNITYSDK_OFFSET(0x7AADC0)
#define IGMIJKNMKBF_FEBGOAKGGKF_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define IGMIJKNMKBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IGMIJKNMKBF_GDBPOEDHAMH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IGMIJKNMKBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGMIJKNMKBF_GOEPBKPMBHB_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IGMIJKNMKBF_HOMGCOEKEBD_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define IGMIJKNMKBF_LGMGPCGFHAP_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define IGMIJKNMKBF_MJIFEHKPGBB_OFFSET UNITYSDK_OFFSET(0x829440)
#define IGMIJKNMKBF_NINCLGAPGAM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IGMIJKNMKBF_OCHBIPJPGCL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IGMIJKNMKBF_PJPNKNDMJIG_OFFSET UNITYSDK_OFFSET(0x79B560)
#define IGMIJKNMKBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IGMIJKNMKBF_TypeDefinitionIndex = 9727;

struct alignas(4) IGMIJKNMKBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGMIJKNMKBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LGMGPCGFHAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_LGMGPCGFHAP_OFFSET))(this);
	}

	::System::Int32 GDBPOEDHAMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_GDBPOEDHAMH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean HOMGCOEKEBD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_HOMGCOEKEBD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MJIFEHKPGBB(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_MJIFEHKPGBB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IGMIJKNMKBF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IGMIJKNMKBF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GOEPBKPMBHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_GOEPBKPMBHB_OFFSET))(this);
	}

	::System::Int32 NINCLGAPGAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_NINCLGAPGAM_OFFSET))(this);
	}

	/*
	::IGMIJKNMKBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGMIJKNMKBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PJPNKNDMJIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_PJPNKNDMJIG_OFFSET))(this);
	}

	::System::Int32 OCHBIPJPGCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_OCHBIPJPGCL_OFFSET))(this);
	}

	::System::Int32 FEBGOAKGGKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_FEBGOAKGGKF_OFFSET))(this);
	}

	::System::Int32 BBEBOMLNAPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_BBEBOMLNAPB_OFFSET))(this);
	}

	::System::Boolean CADNLCLGBEP(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + IGMIJKNMKBF_CADNLCLGBEP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
