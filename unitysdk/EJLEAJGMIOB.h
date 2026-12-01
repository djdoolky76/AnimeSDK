#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PAEKAGFMPJM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJLEAJGMIOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EJLEAJGMIOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EJLEAJGMIOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x816D70)
#define EJLEAJGMIOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJLEAJGMIOB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x816DB0)
#define EJLEAJGMIOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x816D60)
#define EJLEAJGMIOB_LFDLPGKHCOO_1_OFFSET UNITYSDK_OFFSET(0x16DDFBB0)
#define EJLEAJGMIOB_LFDLPGKHCOO_OFFSET UNITYSDK_OFFSET(0x16DDF8B0)
#define EJLEAJGMIOB___INIT_OFFSET UNITYSDK_OFFSET(0x816D40)

inline static constexpr unsigned int EJLEAJGMIOB_TypeDefinitionIndex = 11505;

struct alignas(8) EJLEAJGMIOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJLEAJGMIOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EJLEAJGMIOB LFDLPGKHCOO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EJLEAJGMIOB CCPFNEJPEPE)
	{
		return ((::EJLEAJGMIOB(*)(::FlatBuffers::ByteBuffer*, ::EJLEAJGMIOB))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_LFDLPGKHCOO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PAEKAGFMPJM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAEKAGFMPJM&))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EJLEAJGMIOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJLEAJGMIOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PAEKAGFMPJM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAEKAGFMPJM&, ::System::Int32&))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EJLEAJGMIOB LFDLPGKHCOO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJLEAJGMIOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_LFDLPGKHCOO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLEAJGMIOB_ELHEGLOJKPK_OFFSET))(this);
	}
};
