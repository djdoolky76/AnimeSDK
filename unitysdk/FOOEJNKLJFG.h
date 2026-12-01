#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FOOEJNKLJFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1453A090)
#define FOOEJNKLJFG_BABLKADPLIJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FOOEJNKLJFG_BBLOHLNDFEJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FOOEJNKLJFG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FOOEJNKLJFG_DPCAONBOHJF_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define FOOEJNKLJFG_FAGMIPHEOHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FOOEJNKLJFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FOOEJNKLJFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOOEJNKLJFG_ILPKINLBNOA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FOOEJNKLJFG_JGDBBAOAABD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FOOEJNKLJFG_JGJGJIMKEOJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define FOOEJNKLJFG_JHNBDHJLBLB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FOOEJNKLJFG_JMPCKHDHLIK_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define FOOEJNKLJFG_LIJPMDANMAD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FOOEJNKLJFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FOOEJNKLJFG_TypeDefinitionIndex = 14286;

struct alignas(4) FOOEJNKLJFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOOEJNKLJFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LIJPMDANMAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_LIJPMDANMAD_OFFSET))(this);
	}

	::System::Int32 JHNBDHJLBLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_JHNBDHJLBLB_OFFSET))(this);
	}

	::System::Boolean DPCAONBOHJF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_DPCAONBOHJF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BBLOHLNDFEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_BBLOHLNDFEJ_OFFSET))(this);
	}

	::System::Int32 ILPKINLBNOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_ILPKINLBNOA_OFFSET))(this);
	}

	/*
	static ::FOOEJNKLJFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FOOEJNKLJFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::FOOEJNKLJFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOOEJNKLJFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JGDBBAOAABD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_JGDBBAOAABD_OFFSET))(this);
	}

	::System::Int32 BABLKADPLIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_BABLKADPLIJ_OFFSET))(this);
	}

	::System::Int32 JGJGJIMKEOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_JGJGJIMKEOJ_OFFSET))(this);
	}

	::System::Boolean JMPCKHDHLIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_JMPCKHDHLIK_OFFSET))(this);
	}

	::System::Int32 FAGMIPHEOHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_FAGMIPHEOHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEJNKLJFG_BHPEICEOEGE_OFFSET))(this);
	}
};
