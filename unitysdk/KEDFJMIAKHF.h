#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KEDFJMIAKHF_AFGCDBHANHA_OFFSET UNITYSDK_OFFSET(0x79F730)
#define KEDFJMIAKHF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14574620)
#define KEDFJMIAKHF_CILOHPCIJGM_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define KEDFJMIAKHF_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KEDFJMIAKHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEDFJMIAKHF_FPOCDICGOPP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KEDFJMIAKHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEDFJMIAKHF_GIEAKPMGFEE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KEDFJMIAKHF_HDDKEPCKNOL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEDFJMIAKHF_IJOCGODJMNE_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define KEDFJMIAKHF_JDJGEJBCJLO_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define KEDFJMIAKHF_KIHHDMGFBIC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KEDFJMIAKHF_MLNENMJIJCL_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define KEDFJMIAKHF_OJJBCCAIICK_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define KEDFJMIAKHF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEDFJMIAKHF_TypeDefinitionIndex = 15201;

struct alignas(4) KEDFJMIAKHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEDFJMIAKHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MLNENMJIJCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_MLNENMJIJCL_OFFSET))(this);
	}

	::System::String* FPOCDICGOPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_FPOCDICGOPP_OFFSET))(this);
	}

	::System::Int32 AFGCDBHANHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_AFGCDBHANHA_OFFSET))(this);
	}

	::System::Boolean JDJGEJBCJLO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_JDJGEJBCJLO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::KEDFJMIAKHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEDFJMIAKHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KEDFJMIAKHF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KEDFJMIAKHF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CILOHPCIJGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_CILOHPCIJGM_OFFSET))(this);
	}

	::System::Int32 HDDKEPCKNOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_HDDKEPCKNOL_OFFSET))(this);
	}

	::System::Int32 KIHHDMGFBIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_KIHHDMGFBIC_OFFSET))(this);
	}

	::System::Int32 GIEAKPMGFEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_GIEAKPMGFEE_OFFSET))(this);
	}

	::System::Boolean OJJBCCAIICK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_OJJBCCAIICK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IJOCGODJMNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDFJMIAKHF_IJOCGODJMNE_OFFSET))(this);
	}
};
