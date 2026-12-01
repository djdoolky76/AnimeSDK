#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IMEBANADKAI_ACCIDBHAGDK_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define IMEBANADKAI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17437C00)
#define IMEBANADKAI_DCONILJJNPO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IMEBANADKAI_ECNELODLKJO_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IMEBANADKAI_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IMEBANADKAI_ENAKOBKFIPC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IMEBANADKAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IMEBANADKAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMEBANADKAI_KKMDJCLOEAG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IMEBANADKAI_MAEELMMGMJH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IMEBANADKAI_OIPPBEBPGPC_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define IMEBANADKAI_OMHHMBJAOFN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IMEBANADKAI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IMEBANADKAI_TypeDefinitionIndex = 17437;

struct alignas(4) IMEBANADKAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMEBANADKAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OIPPBEBPGPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_OIPPBEBPGPC_OFFSET))(this);
	}

	::System::Int32 KKMDJCLOEAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_KKMDJCLOEAG_OFFSET))(this);
	}

	/*
	static ::IMEBANADKAI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IMEBANADKAI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IMEBANADKAI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::IMEBANADKAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMEBANADKAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMEBANADKAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* DCONILJJNPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_DCONILJJNPO_OFFSET))(this);
	}

	::System::String* MAEELMMGMJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_MAEELMMGMJH_OFFSET))(this);
	}

	::System::Int32 OMHHMBJAOFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_OMHHMBJAOFN_OFFSET))(this);
	}

	::System::Boolean ACCIDBHAGDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IMEBANADKAI_ACCIDBHAGDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ENAKOBKFIPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_ENAKOBKFIPC_OFFSET))(this);
	}

	::System::Int32 ECNELODLKJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBANADKAI_ECNELODLKJO_OFFSET))(this);
	}
};
