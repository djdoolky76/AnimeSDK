#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EPJGNBOJNDB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEMKJIBGHPL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NEMKJIBGHPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NEMKJIBGHPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D170)
#define NEMKJIBGHPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEMKJIBGHPL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D1B0)
#define NEMKJIBGHPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D1C0)
#define NEMKJIBGHPL_LKLGPGODDKB_1_OFFSET UNITYSDK_OFFSET(0x1E7B03F0)
#define NEMKJIBGHPL_LKLGPGODDKB_OFFSET UNITYSDK_OFFSET(0x1E7B0380)
#define NEMKJIBGHPL___INIT_OFFSET UNITYSDK_OFFSET(0x92D150)

inline static constexpr unsigned int NEMKJIBGHPL_TypeDefinitionIndex = 12824;

struct alignas(8) NEMKJIBGHPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEMKJIBGHPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NEMKJIBGHPL LKLGPGODDKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEMKJIBGHPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_LKLGPGODDKB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NEMKJIBGHPL LKLGPGODDKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NEMKJIBGHPL CCPFNEJPEPE)
	{
		return ((::NEMKJIBGHPL(*)(::FlatBuffers::ByteBuffer*, ::NEMKJIBGHPL))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_LKLGPGODDKB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NEMKJIBGHPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEMKJIBGHPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EPJGNBOJNDB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPJGNBOJNDB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EPJGNBOJNDB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPJGNBOJNDB&))((::PBYTE)hIl2Cpp + NEMKJIBGHPL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
