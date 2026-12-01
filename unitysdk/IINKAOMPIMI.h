#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IINKAOMPIMI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158B5DF0)
#define IINKAOMPIMI_DMFFEHLGLJM_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define IINKAOMPIMI_DNGKJEJPIBH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IINKAOMPIMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IINKAOMPIMI_GCENNFOCJEP_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define IINKAOMPIMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IINKAOMPIMI_HGGLKDKDONK_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define IINKAOMPIMI_LMBJDNIHKDM_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define IINKAOMPIMI_MBOABPFGNEP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IINKAOMPIMI_PGGBNOMBKOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IINKAOMPIMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IINKAOMPIMI_TypeDefinitionIndex = 13325;

struct alignas(4) IINKAOMPIMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IINKAOMPIMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IINKAOMPIMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DNGKJEJPIBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IINKAOMPIMI_DNGKJEJPIBH_OFFSET))(this);
	}

	::System::Boolean GCENNFOCJEP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IINKAOMPIMI_GCENNFOCJEP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DMFFEHLGLJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINKAOMPIMI_DMFFEHLGLJM_OFFSET))(this);
	}

	::System::Int32 PGGBNOMBKOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINKAOMPIMI_PGGBNOMBKOA_OFFSET))(this);
	}

	/*
	static ::IINKAOMPIMI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IINKAOMPIMI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IINKAOMPIMI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean HGGLKDKDONK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IINKAOMPIMI_HGGLKDKDONK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MBOABPFGNEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IINKAOMPIMI_MBOABPFGNEP_OFFSET))(this);
	}

	::System::Int32 LMBJDNIHKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINKAOMPIMI_LMBJDNIHKDM_OFFSET))(this);
	}

	/*
	::IINKAOMPIMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IINKAOMPIMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IINKAOMPIMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
