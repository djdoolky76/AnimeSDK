#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GHJJBNPIIJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C1E450)
#define GHJJBNPIIJN_DBDKGEKMLNG_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define GHJJBNPIIJN_EEJAACOFMOE_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define GHJJBNPIIJN_EPMLPJFHPJM_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define GHJJBNPIIJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GHJJBNPIIJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHJJBNPIIJN_GPBGKONKJNM_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define GHJJBNPIIJN_LNBFEILNOLI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GHJJBNPIIJN_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GHJJBNPIIJN_PDICPGHAFAC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GHJJBNPIIJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GHJJBNPIIJN_TypeDefinitionIndex = 12384;

struct alignas(4) GHJJBNPIIJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJJBNPIIJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PDICPGHAFAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_PDICPGHAFAC_OFFSET))(this);
	}

	::System::Int32 EEJAACOFMOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_EEJAACOFMOE_OFFSET))(this);
	}

	/*
	static ::GHJJBNPIIJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GHJJBNPIIJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::GHJJBNPIIJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHJJBNPIIJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LNBFEILNOLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_LNBFEILNOLI_OFFSET))(this);
	}

	::System::Boolean GPBGKONKJNM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_GPBGKONKJNM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DBDKGEKMLNG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_DBDKGEKMLNG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EPMLPJFHPJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJJBNPIIJN_EPMLPJFHPJM_OFFSET))(this);
	}
};
