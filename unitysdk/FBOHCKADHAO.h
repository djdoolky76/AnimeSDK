#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GBHIDNHKHAE.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FBOHCKADHAO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19040020)
#define FBOHCKADHAO_AOCBBHNFEEH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FBOHCKADHAO_COFKAFBJLHK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FBOHCKADHAO_DCBGLKJDKPK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FBOHCKADHAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FBOHCKADHAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBOHCKADHAO_HPDANJLKMLI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FBOHCKADHAO_JHHILABOPAD_OFFSET UNITYSDK_OFFSET(0x79B560)
#define FBOHCKADHAO_LKHPJADCLJD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FBOHCKADHAO_MGLOLGNPDCO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FBOHCKADHAO_NEOAHENEHCB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FBOHCKADHAO_OAGIHEFIMAP_OFFSET UNITYSDK_OFFSET(0x809330)
#define FBOHCKADHAO_OCNAAPMDBIJ_OFFSET UNITYSDK_OFFSET(0x7B7100)
#define FBOHCKADHAO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FBOHCKADHAO_TypeDefinitionIndex = 12308;

struct alignas(4) FBOHCKADHAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBOHCKADHAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AOCBBHNFEEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_AOCBBHNFEEH_OFFSET))(this);
	}

	::System::Int32 JHHILABOPAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_JHHILABOPAD_OFFSET))(this);
	}

	::System::Boolean OAGIHEFIMAP(::System::Int32 NGPKCPFNILA, ::GBHIDNHKHAE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GBHIDNHKHAE&))((::PBYTE)hIl2Cpp + FBOHCKADHAO_OAGIHEFIMAP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HPDANJLKMLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_HPDANJLKMLI_OFFSET))(this);
	}

	::System::Int32 DCBGLKJDKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_DCBGLKJDKPK_OFFSET))(this);
	}

	::System::Int32 LKHPJADCLJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_LKHPJADCLJD_OFFSET))(this);
	}

	::System::Int32 MGLOLGNPDCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_MGLOLGNPDCO_OFFSET))(this);
	}

	::System::Nullable_1<::GBHIDNHKHAE> OCNAAPMDBIJ()
	{
		return ((::System::Nullable_1<::GBHIDNHKHAE>(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_OCNAAPMDBIJ_OFFSET))(this);
	}

	::System::Int32 NEOAHENEHCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_NEOAHENEHCB_OFFSET))(this);
	}

	/*
	::FBOHCKADHAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBOHCKADHAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBOHCKADHAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* COFKAFBJLHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOHCKADHAO_COFKAFBJLHK_OFFSET))(this);
	}

	/*
	static ::FBOHCKADHAO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FBOHCKADHAO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FBOHCKADHAO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
