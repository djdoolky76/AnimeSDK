#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NOFGJKJJKHA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLONLIIIENF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLONLIIIENF_EKKIMFILOFB_1_OFFSET UNITYSDK_OFFSET(0x1DA04DF0)
#define MLONLIIIENF_EKKIMFILOFB_OFFSET UNITYSDK_OFFSET(0x1DA04B90)
#define MLONLIIIENF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLONLIIIENF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3E70)
#define MLONLIIIENF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLONLIIIENF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3EC0)
#define MLONLIIIENF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3EB0)
#define MLONLIIIENF___INIT_OFFSET UNITYSDK_OFFSET(0x8A3E50)

inline static constexpr unsigned int MLONLIIIENF_TypeDefinitionIndex = 17578;

struct alignas(8) MLONLIIIENF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLONLIIIENF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLONLIIIENF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLONLIIIENF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MLONLIIIENF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLONLIIIENF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLONLIIIENF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLONLIIIENF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MLONLIIIENF EKKIMFILOFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLONLIIIENF CCPFNEJPEPE)
	{
		return ((::MLONLIIIENF(*)(::FlatBuffers::ByteBuffer*, ::MLONLIIIENF))((::PBYTE)hIl2Cpp + MLONLIIIENF_EKKIMFILOFB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NOFGJKJJKHA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOFGJKJJKHA&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLONLIIIENF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NOFGJKJJKHA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOFGJKJJKHA&))((::PBYTE)hIl2Cpp + MLONLIIIENF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MLONLIIIENF EKKIMFILOFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLONLIIIENF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLONLIIIENF_EKKIMFILOFB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
