#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGEKLCMBCDO.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIJKCNBCIBH_DLIPPDEHBAA_1_OFFSET UNITYSDK_OFFSET(0x17ACA2C0)
#define AIJKCNBCIBH_DLIPPDEHBAA_OFFSET UNITYSDK_OFFSET(0x17ACA220)
#define AIJKCNBCIBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIJKCNBCIBH_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x8343C0)
#define AIJKCNBCIBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834380)
#define AIJKCNBCIBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIJKCNBCIBH_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define AIJKCNBCIBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8343E0)
#define AIJKCNBCIBH___INIT_OFFSET UNITYSDK_OFFSET(0x834360)

inline static constexpr unsigned int AIJKCNBCIBH_TypeDefinitionIndex = 10998;

struct alignas(8) AIJKCNBCIBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIJKCNBCIBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::EGEKLCMBCDO> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::EGEKLCMBCDO>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::AIJKCNBCIBH DLIPPDEHBAA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIJKCNBCIBH CCPFNEJPEPE)
	{
		return ((::AIJKCNBCIBH(*)(::FlatBuffers::ByteBuffer*, ::AIJKCNBCIBH))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_DLIPPDEHBAA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AIJKCNBCIBH DLIPPDEHBAA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIJKCNBCIBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_DLIPPDEHBAA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AIJKCNBCIBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIJKCNBCIBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::EGEKLCMBCDO> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::EGEKLCMBCDO>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJKCNBCIBH_IGEMJOIFLJN_OFFSET))(this);
	}
};
