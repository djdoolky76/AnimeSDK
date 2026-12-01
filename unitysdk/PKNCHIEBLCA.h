#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PKNCHIEBLCA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BBA5E10)
#define PKNCHIEBLCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PKNCHIEBLCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKNCHIEBLCA_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PKNCHIEBLCA_LFLPGAFKCMA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PKNCHIEBLCA_MJNODAMHGEA_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define PKNCHIEBLCA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PKNCHIEBLCA_TypeDefinitionIndex = 14005;

struct alignas(4) PKNCHIEBLCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCHIEBLCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKNCHIEBLCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PKNCHIEBLCA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PKNCHIEBLCA(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PKNCHIEBLCA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Span_1_9011FAD97750D224<::System::Byte> MJNODAMHGEA()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCHIEBLCA_MJNODAMHGEA_OFFSET))(this);
	}

	::System::String* KIJOFLNEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCHIEBLCA_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::Int32 LFLPGAFKCMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNCHIEBLCA_LFLPGAFKCMA_OFFSET))(this);
	}

	/*
	::PKNCHIEBLCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKNCHIEBLCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKNCHIEBLCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
