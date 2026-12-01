#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GBJLFPGBHOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158997A0)
#define GBJLFPGBHOO_BONNINJHFID_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GBJLFPGBHOO_CPKJKKCIOFC_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define GBJLFPGBHOO_DAHCAGBDAMG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GBJLFPGBHOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GBJLFPGBHOO_FKFMAIEDOCN_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define GBJLFPGBHOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBJLFPGBHOO_JFJCGEFDNNL_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define GBJLFPGBHOO_MDNOJLOOECG_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define GBJLFPGBHOO_NAOEFDAEIID_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define GBJLFPGBHOO_OBFOELOIOOO_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define GBJLFPGBHOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GBJLFPGBHOO_TypeDefinitionIndex = 9404;

struct alignas(4) GBJLFPGBHOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBJLFPGBHOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GBJLFPGBHOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBJLFPGBHOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JFJCGEFDNNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_JFJCGEFDNNL_OFFSET))(this);
	}

	::System::Boolean OBFOELOIOOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_OBFOELOIOOO_OFFSET))(this);
	}

	::System::Boolean MDNOJLOOECG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_MDNOJLOOECG_OFFSET))(this);
	}

	::System::Int32 NAOEFDAEIID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_NAOEFDAEIID_OFFSET))(this);
	}

	::System::Int32 BONNINJHFID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_BONNINJHFID_OFFSET))(this);
	}

	::System::Int32 DAHCAGBDAMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_DAHCAGBDAMG_OFFSET))(this);
	}

	/*
	static ::GBJLFPGBHOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GBJLFPGBHOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean CPKJKKCIOFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_CPKJKKCIOFC_OFFSET))(this);
	}

	::System::Boolean FKFMAIEDOCN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GBJLFPGBHOO_FKFMAIEDOCN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
