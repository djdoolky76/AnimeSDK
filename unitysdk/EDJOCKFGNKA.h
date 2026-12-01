#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DMMPJCCJMKL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDJOCKFGNKA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDJOCKFGNKA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDJOCKFGNKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F1A0)
#define EDJOCKFGNKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDJOCKFGNKA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F1E0)
#define EDJOCKFGNKA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F190)
#define EDJOCKFGNKA_MMEEKOCEFNC_1_OFFSET UNITYSDK_OFFSET(0x17F99C80)
#define EDJOCKFGNKA_MMEEKOCEFNC_OFFSET UNITYSDK_OFFSET(0x17F99C10)
#define EDJOCKFGNKA___INIT_OFFSET UNITYSDK_OFFSET(0x83F170)

inline static constexpr unsigned int EDJOCKFGNKA_TypeDefinitionIndex = 10021;

struct alignas(8) EDJOCKFGNKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDJOCKFGNKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DMMPJCCJMKL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMMPJCCJMKL&))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EDJOCKFGNKA MMEEKOCEFNC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDJOCKFGNKA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_MMEEKOCEFNC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDJOCKFGNKA MMEEKOCEFNC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDJOCKFGNKA CCPFNEJPEPE)
	{
		return ((::EDJOCKFGNKA(*)(::FlatBuffers::ByteBuffer*, ::EDJOCKFGNKA))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_MMEEKOCEFNC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EDJOCKFGNKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDJOCKFGNKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DMMPJCCJMKL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMMPJCCJMKL&, ::System::Int32&))((::PBYTE)hIl2Cpp + EDJOCKFGNKA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
