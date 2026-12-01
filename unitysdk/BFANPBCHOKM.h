#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PKFFGDAFIOK.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFANPBCHOKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFANPBCHOKM_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x814180)
#define BFANPBCHOKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8141A0)
#define BFANPBCHOKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFANPBCHOKM_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define BFANPBCHOKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8141E0)
#define BFANPBCHOKM_OGDLABJNOHD_1_OFFSET UNITYSDK_OFFSET(0x16CDD6C0)
#define BFANPBCHOKM_OGDLABJNOHD_OFFSET UNITYSDK_OFFSET(0x16CDD650)
#define BFANPBCHOKM___INIT_OFFSET UNITYSDK_OFFSET(0x814160)

inline static constexpr unsigned int BFANPBCHOKM_TypeDefinitionIndex = 17849;

struct alignas(8) BFANPBCHOKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFANPBCHOKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFANPBCHOKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BFANPBCHOKM OGDLABJNOHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFANPBCHOKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFANPBCHOKM_OGDLABJNOHD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::PKFFGDAFIOK> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::PKFFGDAFIOK>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BFANPBCHOKM_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFANPBCHOKM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BFANPBCHOKM OGDLABJNOHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFANPBCHOKM CCPFNEJPEPE)
	{
		return ((::BFANPBCHOKM(*)(::FlatBuffers::ByteBuffer*, ::BFANPBCHOKM))((::PBYTE)hIl2Cpp + BFANPBCHOKM_OGDLABJNOHD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BFANPBCHOKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFANPBCHOKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFANPBCHOKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFANPBCHOKM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::PKFFGDAFIOK> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::PKFFGDAFIOK>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFANPBCHOKM_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};
