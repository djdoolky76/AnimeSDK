#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CHOMCGBGLMI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1528B990)
#define CHOMCGBGLMI_CLGJDJNGHJH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHOMCGBGLMI_COFPJDGKGBA_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define CHOMCGBGLMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHOMCGBGLMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHOMCGBGLMI_NEFMJBPGNEA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define CHOMCGBGLMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHOMCGBGLMI_TypeDefinitionIndex = 10340;

struct alignas(4) CHOMCGBGLMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOMCGBGLMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHOMCGBGLMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CHOMCGBGLMI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHOMCGBGLMI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHOMCGBGLMI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CLGJDJNGHJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOMCGBGLMI_CLGJDJNGHJH_OFFSET))(this);
	}

	::System::Boolean NEFMJBPGNEA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CHOMCGBGLMI_NEFMJBPGNEA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 COFPJDGKGBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOMCGBGLMI_COFPJDGKGBA_OFFSET))(this);
	}

	/*
	::CHOMCGBGLMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHOMCGBGLMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHOMCGBGLMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
