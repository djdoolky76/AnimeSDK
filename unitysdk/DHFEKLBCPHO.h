#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DHFEKLBCPHO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149E5E00)
#define DHFEKLBCPHO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHFEKLBCPHO_DIIDIFCEAHN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DHFEKLBCPHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHFEKLBCPHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHFEKLBCPHO_GMADFAKLKAK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DHFEKLBCPHO_HLENPOABMLC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DHFEKLBCPHO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DHFEKLBCPHO_ICNAPDCAEIM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DHFEKLBCPHO_MFFAIOKKINA_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DHFEKLBCPHO_PKLLGEJPCIA_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DHFEKLBCPHO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHFEKLBCPHO_TypeDefinitionIndex = 13019;

struct alignas(4) DHFEKLBCPHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHFEKLBCPHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DHFEKLBCPHO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DHFEKLBCPHO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PKLLGEJPCIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_PKLLGEJPCIA_OFFSET))(this);
	}

	/*
	::DHFEKLBCPHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHFEKLBCPHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DIIDIFCEAHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_DIIDIFCEAHN_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 ICNAPDCAEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_ICNAPDCAEIM_OFFSET))(this);
	}

	::System::Boolean MFFAIOKKINA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_MFFAIOKKINA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GMADFAKLKAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_GMADFAKLKAK_OFFSET))(this);
	}

	::System::Int32 HLENPOABMLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_HLENPOABMLC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEKLBCPHO_BHPEICEOEGE_OFFSET))(this);
	}
};
