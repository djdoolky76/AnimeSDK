#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PIGDJDAHHHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLIPNDHEDNB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LLIPNDHEDNB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LLIPNDHEDNB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839670)
#define LLIPNDHEDNB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLIPNDHEDNB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8396B0)
#define LLIPNDHEDNB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839660)
#define LLIPNDHEDNB_KOMAHOJPPAN_1_OFFSET UNITYSDK_OFFSET(0x17C4AE80)
#define LLIPNDHEDNB_KOMAHOJPPAN_OFFSET UNITYSDK_OFFSET(0x17C4AC80)
#define LLIPNDHEDNB___INIT_OFFSET UNITYSDK_OFFSET(0x839640)

inline static constexpr unsigned int LLIPNDHEDNB_TypeDefinitionIndex = 9963;

struct alignas(8) LLIPNDHEDNB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLIPNDHEDNB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PIGDJDAHHHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIGDJDAHHHN&))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LLIPNDHEDNB KOMAHOJPPAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LLIPNDHEDNB CCPFNEJPEPE)
	{
		return ((::LLIPNDHEDNB(*)(::FlatBuffers::ByteBuffer*, ::LLIPNDHEDNB))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_KOMAHOJPPAN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LLIPNDHEDNB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLIPNDHEDNB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PIGDJDAHHHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIGDJDAHHHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LLIPNDHEDNB KOMAHOJPPAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLIPNDHEDNB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLIPNDHEDNB_KOMAHOJPPAN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
