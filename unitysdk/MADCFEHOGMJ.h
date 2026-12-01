#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MADCFEHOGMJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB7D370)
#define MADCFEHOGMJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MADCFEHOGMJ_BOIPPJLKECA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MADCFEHOGMJ_CCOFNHCJEJF_OFFSET UNITYSDK_OFFSET(0x796130)
#define MADCFEHOGMJ_CPLPIPHFEIO_OFFSET UNITYSDK_OFFSET(0x79F730)
#define MADCFEHOGMJ_DKEECMCKHLH_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MADCFEHOGMJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MADCFEHOGMJ_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MADCFEHOGMJ_GBCCLPPCGAC_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define MADCFEHOGMJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MADCFEHOGMJ_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MADCFEHOGMJ_HNDCEIINGCP_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define MADCFEHOGMJ_IBFMFGGGPIB_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define MADCFEHOGMJ_JFHNIIFOCOJ_OFFSET UNITYSDK_OFFSET(0x79F610)
#define MADCFEHOGMJ_KCJHKBBCKMJ_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MADCFEHOGMJ_LDOOGBJJMML_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MADCFEHOGMJ_MGMIENKNCPG_OFFSET UNITYSDK_OFFSET(0x79F270)
#define MADCFEHOGMJ_NECKNHINPKE_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define MADCFEHOGMJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MADCFEHOGMJ_TypeDefinitionIndex = 12510;

struct alignas(4) MADCFEHOGMJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MADCFEHOGMJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LDOOGBJJMML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_LDOOGBJJMML_OFFSET))(this);
	}

	::System::Boolean HNDCEIINGCP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_HNDCEIINGCP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 MGMIENKNCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_MGMIENKNCPG_OFFSET))(this);
	}

	::System::Int32 JFHNIIFOCOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_JFHNIIFOCOJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::MADCFEHOGMJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MADCFEHOGMJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KCJHKBBCKMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_KCJHKBBCKMJ_OFFSET))(this);
	}

	::System::Int32 IBFMFGGGPIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_IBFMFGGGPIB_OFFSET))(this);
	}

	::System::Int32 BOIPPJLKECA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_BOIPPJLKECA_OFFSET))(this);
	}

	/*
	::MADCFEHOGMJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MADCFEHOGMJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 CCOFNHCJEJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_CCOFNHCJEJF_OFFSET))(this);
	}

	::System::Int32 CPLPIPHFEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_CPLPIPHFEIO_OFFSET))(this);
	}

	::System::Int32 DKEECMCKHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_DKEECMCKHLH_OFFSET))(this);
	}

	::System::Boolean NECKNHINPKE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_NECKNHINPKE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GBCCLPPCGAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADCFEHOGMJ_GBCCLPPCGAC_OFFSET))(this);
	}
};
