#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNDFGIHIHAM_AFEPHNMKPGO_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JNDFGIHIHAM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CBAC400)
#define JNDFGIHIHAM_CMIMFMEFOKH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNDFGIHIHAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNDFGIHIHAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNDFGIHIHAM_HPCOLANJGBE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JNDFGIHIHAM_MNNIMEHDJKK_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define JNDFGIHIHAM_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JNDFGIHIHAM_PJEPPMBHPEK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define JNDFGIHIHAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNDFGIHIHAM_TypeDefinitionIndex = 13200;

struct alignas(4) JNDFGIHIHAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNDFGIHIHAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CMIMFMEFOKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_CMIMFMEFOKH_OFFSET))(this);
	}

	/*
	static ::JNDFGIHIHAM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNDFGIHIHAM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AFEPHNMKPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_AFEPHNMKPGO_OFFSET))(this);
	}

	::System::String* HPCOLANJGBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_HPCOLANJGBE_OFFSET))(this);
	}

	::System::Int32 PJEPPMBHPEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_PJEPPMBHPEK_OFFSET))(this);
	}

	::System::Boolean MNNIMEHDJKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_MNNIMEHDJKK_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_NENCLCNECHM_OFFSET))(this);
	}

	/*
	::JNDFGIHIHAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNDFGIHIHAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNDFGIHIHAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
