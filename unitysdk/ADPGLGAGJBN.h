#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ADPGLGAGJBN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x185E1F80)
#define ADPGLGAGJBN_BOBLHDKCMBB_OFFSET UNITYSDK_OFFSET(0x79F730)
#define ADPGLGAGJBN_DBGGMMMNIJE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ADPGLGAGJBN_FFFBCLHCJOE_OFFSET UNITYSDK_OFFSET(0x796130)
#define ADPGLGAGJBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ADPGLGAGJBN_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ADPGLGAGJBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADPGLGAGJBN_IOFCHNEDDOG_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define ADPGLGAGJBN_JBJFAOKGLGJ_OFFSET UNITYSDK_OFFSET(0x79C190)
#define ADPGLGAGJBN_KGFELGMFPKL_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define ADPGLGAGJBN_LINDPENPCIM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ADPGLGAGJBN_LPBNDAGCAEA_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define ADPGLGAGJBN_MHGBANONEIK_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define ADPGLGAGJBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ADPGLGAGJBN_TypeDefinitionIndex = 17024;

struct alignas(4) ADPGLGAGJBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPGLGAGJBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean KGFELGMFPKL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_KGFELGMFPKL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LPBNDAGCAEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_LPBNDAGCAEA_OFFSET))(this);
	}

	::System::Int32 DBGGMMMNIJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_DBGGMMMNIJE_OFFSET))(this);
	}

	::System::Int32 IOFCHNEDDOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_IOFCHNEDDOG_OFFSET))(this);
	}

	/*
	::ADPGLGAGJBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADPGLGAGJBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LINDPENPCIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_LINDPENPCIM_OFFSET))(this);
	}

	/*
	static ::ADPGLGAGJBN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ADPGLGAGJBN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BOBLHDKCMBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_BOBLHDKCMBB_OFFSET))(this);
	}

	::System::Int32 JBJFAOKGLGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_JBJFAOKGLGJ_OFFSET))(this);
	}

	::System::Boolean MHGBANONEIK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_MHGBANONEIK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GAHDPKBDOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Int32 FFFBCLHCJOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGLGAGJBN_FFFBCLHCJOE_OFFSET))(this);
	}
};
