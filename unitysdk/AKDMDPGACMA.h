#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNMDHJMHINL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKDMDPGACMA_BCAKMJMMNHN_1_OFFSET UNITYSDK_OFFSET(0x16CD73C0)
#define AKDMDPGACMA_BCAKMJMMNHN_OFFSET UNITYSDK_OFFSET(0x16CD7350)
#define AKDMDPGACMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKDMDPGACMA_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x813BF0)
#define AKDMDPGACMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813BB0)
#define AKDMDPGACMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKDMDPGACMA_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define AKDMDPGACMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813C10)
#define AKDMDPGACMA___INIT_OFFSET UNITYSDK_OFFSET(0x813B90)

inline static constexpr unsigned int AKDMDPGACMA_TypeDefinitionIndex = 14245;

struct alignas(8) AKDMDPGACMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDMDPGACMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKDMDPGACMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AKDMDPGACMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKDMDPGACMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKDMDPGACMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AKDMDPGACMA BCAKMJMMNHN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKDMDPGACMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKDMDPGACMA_BCAKMJMMNHN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::JNMDHJMHINL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::JNMDHJMHINL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKDMDPGACMA_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDMDPGACMA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::JNMDHJMHINL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::JNMDHJMHINL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKDMDPGACMA_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::AKDMDPGACMA BCAKMJMMNHN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKDMDPGACMA CCPFNEJPEPE)
	{
		return ((::AKDMDPGACMA(*)(::FlatBuffers::ByteBuffer*, ::AKDMDPGACMA))((::PBYTE)hIl2Cpp + AKDMDPGACMA_BCAKMJMMNHN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDMDPGACMA_IGEMJOIFLJN_OFFSET))(this);
	}
};
