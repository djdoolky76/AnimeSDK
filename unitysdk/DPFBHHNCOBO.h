#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BEBKLCBGJHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPFBHHNCOBO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPFBHHNCOBO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPFBHHNCOBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F720)
#define DPFBHHNCOBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPFBHHNCOBO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F710)
#define DPFBHHNCOBO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F700)
#define DPFBHHNCOBO_OIPHHHCJIII_1_OFFSET UNITYSDK_OFFSET(0x1861D8F0)
#define DPFBHHNCOBO_OIPHHHCJIII_OFFSET UNITYSDK_OFFSET(0x1861D850)
#define DPFBHHNCOBO___INIT_OFFSET UNITYSDK_OFFSET(0x84F6E0)

inline static constexpr unsigned int DPFBHHNCOBO_TypeDefinitionIndex = 11718;

struct alignas(8) DPFBHHNCOBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPFBHHNCOBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DPFBHHNCOBO OIPHHHCJIII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPFBHHNCOBO CCPFNEJPEPE)
	{
		return ((::DPFBHHNCOBO(*)(::FlatBuffers::ByteBuffer*, ::DPFBHHNCOBO))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_OIPHHHCJIII_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DPFBHHNCOBO OIPHHHCJIII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPFBHHNCOBO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_OIPHHHCJIII_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BEBKLCBGJHL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEBKLCBGJHL&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BEBKLCBGJHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BEBKLCBGJHL&))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DPFBHHNCOBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPFBHHNCOBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPFBHHNCOBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
