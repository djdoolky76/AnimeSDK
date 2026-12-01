#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LMNIPIJGFEN_FIMLDGBKDIJ_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define LMNIPIJGFEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMNIPIJGFEN_GALJKJEOGDG_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define LMNIPIJGFEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMNIPIJGFEN_GHILPHBOPNN_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define LMNIPIJGFEN_ICJLJDFONMG_OFFSET UNITYSDK_OFFSET(0x79B560)
#define LMNIPIJGFEN_IKNIBPLKDIC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMNIPIJGFEN_JKGDOGFGOCH_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define LMNIPIJGFEN_KBKBCHDIFGJ_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define LMNIPIJGFEN_LFKABCAGACH_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define LMNIPIJGFEN_MPLCPHLDBGI_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define LMNIPIJGFEN_ODNMEIAKCKD_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define LMNIPIJGFEN_PDKAPIBHICB_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define LMNIPIJGFEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMNIPIJGFEN_TypeDefinitionIndex = 11495;

struct alignas(4) LMNIPIJGFEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMNIPIJGFEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean PDKAPIBHICB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_PDKAPIBHICB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LMNIPIJGFEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMNIPIJGFEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ICJLJDFONMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_ICJLJDFONMG_OFFSET))(this);
	}

	::System::Int32 GHILPHBOPNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_GHILPHBOPNN_OFFSET))(this);
	}

	::System::Boolean LFKABCAGACH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_LFKABCAGACH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MPLCPHLDBGI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_MPLCPHLDBGI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FIMLDGBKDIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_FIMLDGBKDIJ_OFFSET))(this);
	}

	::System::Int32 KBKBCHDIFGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_KBKBCHDIFGJ_OFFSET))(this);
	}

	::System::Int32 IKNIBPLKDIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_IKNIBPLKDIC_OFFSET))(this);
	}

	::System::Boolean JKGDOGFGOCH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_JKGDOGFGOCH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GALJKJEOGDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_GALJKJEOGDG_OFFSET))(this);
	}

	::System::Boolean ODNMEIAKCKD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMNIPIJGFEN_ODNMEIAKCKD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
