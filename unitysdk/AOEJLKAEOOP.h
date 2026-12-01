#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOILCNBLGAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AOEJLKAEOOP_BAJAMKNDEPF_1_OFFSET UNITYSDK_OFFSET(0x19013610)
#define AOEJLKAEOOP_BAJAMKNDEPF_OFFSET UNITYSDK_OFFSET(0x190135A0)
#define AOEJLKAEOOP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AOEJLKAEOOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AOEJLKAEOOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862D80)
#define AOEJLKAEOOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOEJLKAEOOP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862D70)
#define AOEJLKAEOOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862DC0)
#define AOEJLKAEOOP___INIT_OFFSET UNITYSDK_OFFSET(0x862D50)

inline static constexpr unsigned int AOEJLKAEOOP_TypeDefinitionIndex = 13189;

struct alignas(8) AOEJLKAEOOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOEJLKAEOOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOILCNBLGAK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOILCNBLGAK&, ::System::Int32&))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AOEJLKAEOOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOEJLKAEOOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AOEJLKAEOOP BAJAMKNDEPF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOEJLKAEOOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_BAJAMKNDEPF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOILCNBLGAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOILCNBLGAK&))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AOEJLKAEOOP BAJAMKNDEPF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AOEJLKAEOOP CCPFNEJPEPE)
	{
		return ((::AOEJLKAEOOP(*)(::FlatBuffers::ByteBuffer*, ::AOEJLKAEOOP))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_BAJAMKNDEPF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEJLKAEOOP_IGEMJOIFLJN_OFFSET))(this);
	}
};
