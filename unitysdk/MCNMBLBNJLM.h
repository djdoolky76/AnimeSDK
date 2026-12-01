#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MCNMBLBNJLM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D52F1B0)
#define MCNMBLBNJLM_EEIGDCGIJFG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MCNMBLBNJLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MCNMBLBNJLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MCNMBLBNJLM_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MCNMBLBNJLM_HOOCCBKMLBJ_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define MCNMBLBNJLM_IEAFMJHAGDH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MCNMBLBNJLM_NJNJEBNENHM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MCNMBLBNJLM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MCNMBLBNJLM_TypeDefinitionIndex = 12878;

struct alignas(4) MCNMBLBNJLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCNMBLBNJLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean HOOCCBKMLBJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_HOOCCBKMLBJ_OFFSET))(this);
	}

	::System::String* EEIGDCGIJFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_EEIGDCGIJFG_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	::MCNMBLBNJLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCNMBLBNJLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MCNMBLBNJLM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MCNMBLBNJLM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NJNJEBNENHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_NJNJEBNENHM_OFFSET))(this);
	}

	::System::Int32 IEAFMJHAGDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNMBLBNJLM_IEAFMJHAGDH_OFFSET))(this);
	}
};
