#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBCPMGFLPAF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1808E830)
#define OBCPMGFLPAF_BELHJJBKFEB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OBCPMGFLPAF_BJLGPIIKDHM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OBCPMGFLPAF_EJFGGJKOCFE_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define OBCPMGFLPAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBCPMGFLPAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBCPMGFLPAF_ICAAHLAOKHM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBCPMGFLPAF_JNMALOOMPMD_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define OBCPMGFLPAF_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OBCPMGFLPAF_LPFMBFPFLJB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OBCPMGFLPAF_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OBCPMGFLPAF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBCPMGFLPAF_TypeDefinitionIndex = 16575;

struct alignas(4) OBCPMGFLPAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCPMGFLPAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BJLGPIIKDHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_BJLGPIIKDHM_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_JONMICJOGHF_OFFSET))(this);
	}

	/*
	static ::OBCPMGFLPAF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBCPMGFLPAF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* LPFMBFPFLJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_LPFMBFPFLJB_OFFSET))(this);
	}

	::System::Single EJFGGJKOCFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_EJFGGJKOCFE_OFFSET))(this);
	}

	::System::String* BELHJJBKFEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_BELHJJBKFEB_OFFSET))(this);
	}

	/*
	::OBCPMGFLPAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBCPMGFLPAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ICAAHLAOKHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_ICAAHLAOKHM_OFFSET))(this);
	}

	::System::Single JNMALOOMPMD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCPMGFLPAF_JNMALOOMPMD_OFFSET))(this);
	}
};
