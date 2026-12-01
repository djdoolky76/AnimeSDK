#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLLFJBOALFO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICNPDOBPBDD_CGBEBEEACLK_1_OFFSET UNITYSDK_OFFSET(0x158B06D0)
#define ICNPDOBPBDD_CGBEBEEACLK_OFFSET UNITYSDK_OFFSET(0x158B0660)
#define ICNPDOBPBDD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICNPDOBPBDD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICNPDOBPBDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3080)
#define ICNPDOBPBDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICNPDOBPBDD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3060)
#define ICNPDOBPBDD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3070)
#define ICNPDOBPBDD___INIT_OFFSET UNITYSDK_OFFSET(0x7E3040)

inline static constexpr unsigned int ICNPDOBPBDD_TypeDefinitionIndex = 15993;

struct alignas(8) ICNPDOBPBDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICNPDOBPBDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KLLFJBOALFO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLLFJBOALFO&, ::System::Int32&))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KLLFJBOALFO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLLFJBOALFO&))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ICNPDOBPBDD CGBEBEEACLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICNPDOBPBDD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_CGBEBEEACLK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ICNPDOBPBDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICNPDOBPBDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ICNPDOBPBDD CGBEBEEACLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICNPDOBPBDD CCPFNEJPEPE)
	{
		return ((::ICNPDOBPBDD(*)(::FlatBuffers::ByteBuffer*, ::ICNPDOBPBDD))((::PBYTE)hIl2Cpp + ICNPDOBPBDD_CGBEBEEACLK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
