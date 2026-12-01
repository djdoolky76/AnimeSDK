#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECCPHBLNJME.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFCHNCCOAOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BFCHNCCOAOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFCHNCCOAOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DF40)
#define BFCHNCCOAOB_FLJHHAJADGO_1_OFFSET UNITYSDK_OFFSET(0x1932B110)
#define BFCHNCCOAOB_FLJHHAJADGO_OFFSET UNITYSDK_OFFSET(0x1932B050)
#define BFCHNCCOAOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFCHNCCOAOB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DF30)
#define BFCHNCCOAOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DF80)
#define BFCHNCCOAOB___INIT_OFFSET UNITYSDK_OFFSET(0x86DF10)

inline static constexpr unsigned int BFCHNCCOAOB_TypeDefinitionIndex = 13134;

struct alignas(8) BFCHNCCOAOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFCHNCCOAOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ECCPHBLNJME& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECCPHBLNJME&, ::System::Int32&))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BFCHNCCOAOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFCHNCCOAOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BFCHNCCOAOB FLJHHAJADGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFCHNCCOAOB CCPFNEJPEPE)
	{
		return ((::BFCHNCCOAOB(*)(::FlatBuffers::ByteBuffer*, ::BFCHNCCOAOB))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_FLJHHAJADGO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECCPHBLNJME& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECCPHBLNJME&))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BFCHNCCOAOB FLJHHAJADGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFCHNCCOAOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFCHNCCOAOB_FLJHHAJADGO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
