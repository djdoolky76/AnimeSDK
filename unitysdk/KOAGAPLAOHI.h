#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDLEGIBHFDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KOAGAPLAOHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KOAGAPLAOHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KOAGAPLAOHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839170)
#define KOAGAPLAOHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KOAGAPLAOHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8391B0)
#define KOAGAPLAOHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839160)
#define KOAGAPLAOHI_MLMLHNFOOED_1_OFFSET UNITYSDK_OFFSET(0x17C43780)
#define KOAGAPLAOHI_MLMLHNFOOED_OFFSET UNITYSDK_OFFSET(0x17C43710)
#define KOAGAPLAOHI___INIT_OFFSET UNITYSDK_OFFSET(0x839140)

inline static constexpr unsigned int KOAGAPLAOHI_TypeDefinitionIndex = 11877;

struct alignas(8) KOAGAPLAOHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOAGAPLAOHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDLEGIBHFDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDLEGIBHFDN&))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KOAGAPLAOHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOAGAPLAOHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KOAGAPLAOHI MLMLHNFOOED(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOAGAPLAOHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_MLMLHNFOOED_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDLEGIBHFDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDLEGIBHFDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KOAGAPLAOHI MLMLHNFOOED_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KOAGAPLAOHI CCPFNEJPEPE)
	{
		return ((::KOAGAPLAOHI(*)(::FlatBuffers::ByteBuffer*, ::KOAGAPLAOHI))((::PBYTE)hIl2Cpp + KOAGAPLAOHI_MLMLHNFOOED_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
