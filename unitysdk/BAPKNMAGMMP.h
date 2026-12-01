#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BAPKNMAGMMP_ABCLNCLCNPH_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define BAPKNMAGMMP_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BAPKNMAGMMP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1795BA20)
#define BAPKNMAGMMP_BIDCMHDOIGE_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define BAPKNMAGMMP_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BAPKNMAGMMP_CBJPOAAAEHH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BAPKNMAGMMP_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define BAPKNMAGMMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BAPKNMAGMMP_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BAPKNMAGMMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAPKNMAGMMP_LBMKPHOKIGM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BAPKNMAGMMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BAPKNMAGMMP_TypeDefinitionIndex = 11402;

struct alignas(4) BAPKNMAGMMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAPKNMAGMMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LBMKPHOKIGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_LBMKPHOKIGM_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_AEFDHFPOOIJ_OFFSET))(this);
	}

	/*
	static ::BAPKNMAGMMP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BAPKNMAGMMP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BIDCMHDOIGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_BIDCMHDOIGE_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_BOEIJLMGGOA_OFFSET))(this);
	}

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_GCFKEAJPBLI_OFFSET))(this);
	}

	::System::Boolean ABCLNCLCNPH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_ABCLNCLCNPH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BAPKNMAGMMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAPKNMAGMMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 CBJPOAAAEHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKNMAGMMP_CBJPOAAAEHH_OFFSET))(this);
	}
};
