#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BKLDEPHDHIA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16893680)
#define BKLDEPHDHIA_EJMFHMFABDN_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define BKLDEPHDHIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKLDEPHDHIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKLDEPHDHIA_KMNBOMIHJPG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BKLDEPHDHIA_MEIDPNKCKFK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKLDEPHDHIA_NBOGGHFFHAJ_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define BKLDEPHDHIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKLDEPHDHIA_TypeDefinitionIndex = 17647;

struct alignas(4) BKLDEPHDHIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKLDEPHDHIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BKLDEPHDHIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKLDEPHDHIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BKLDEPHDHIA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BKLDEPHDHIA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MEIDPNKCKFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_MEIDPNKCKFK_OFFSET))(this);
	}

	::System::Int32 EJMFHMFABDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_EJMFHMFABDN_OFFSET))(this);
	}

	::System::Boolean NBOGGHFFHAJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_NBOGGHFFHAJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KMNBOMIHJPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLDEPHDHIA_KMNBOMIHJPG_OFFSET))(this);
	}
};
