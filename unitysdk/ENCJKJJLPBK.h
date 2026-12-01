#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DECIDNAIIJP.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENCJKJJLPBK_BPEJCFNCFGP_1_OFFSET UNITYSDK_OFFSET(0x152A51D0)
#define ENCJKJJLPBK_BPEJCFNCFGP_OFFSET UNITYSDK_OFFSET(0x152A5130)
#define ENCJKJJLPBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENCJKJJLPBK_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7D3390)
#define ENCJKJJLPBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D33C0)
#define ENCJKJJLPBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENCJKJJLPBK_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define ENCJKJJLPBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D33B0)
#define ENCJKJJLPBK___INIT_OFFSET UNITYSDK_OFFSET(0x7D3370)

inline static constexpr unsigned int ENCJKJJLPBK_TypeDefinitionIndex = 17138;

struct alignas(8) ENCJKJJLPBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENCJKJJLPBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::DECIDNAIIJP> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::DECIDNAIIJP>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ENCJKJJLPBK BPEJCFNCFGP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENCJKJJLPBK CCPFNEJPEPE)
	{
		return ((::ENCJKJJLPBK(*)(::FlatBuffers::ByteBuffer*, ::ENCJKJJLPBK))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_BPEJCFNCFGP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ENCJKJJLPBK BPEJCFNCFGP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENCJKJJLPBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_BPEJCFNCFGP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::DECIDNAIIJP> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::DECIDNAIIJP>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ENCJKJJLPBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENCJKJJLPBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENCJKJJLPBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
