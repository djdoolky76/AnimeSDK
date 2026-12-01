#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IHGHELNCJFN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFGHMNJJFBD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IFGHMNJJFBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IFGHMNJJFBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3120)
#define IFGHMNJJFBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFGHMNJJFBD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3170)
#define IFGHMNJJFBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3160)
#define IFGHMNJJFBD_IMBCNMNCFNL_1_OFFSET UNITYSDK_OFFSET(0x158B11D0)
#define IFGHMNJJFBD_IMBCNMNCFNL_OFFSET UNITYSDK_OFFSET(0x158B1030)
#define IFGHMNJJFBD___INIT_OFFSET UNITYSDK_OFFSET(0x7E3100)

inline static constexpr unsigned int IFGHMNJJFBD_TypeDefinitionIndex = 13804;

struct alignas(8) IFGHMNJJFBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFGHMNJJFBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IFGHMNJJFBD IMBCNMNCFNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IFGHMNJJFBD CCPFNEJPEPE)
	{
		return ((::IFGHMNJJFBD(*)(::FlatBuffers::ByteBuffer*, ::IFGHMNJJFBD))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_IMBCNMNCFNL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IHGHELNCJFN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IHGHELNCJFN&))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IFGHMNJJFBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFGHMNJJFBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IFGHMNJJFBD IMBCNMNCFNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFGHMNJJFBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_IMBCNMNCFNL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IHGHELNCJFN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IHGHELNCJFN&, ::System::Int32&))((::PBYTE)hIl2Cpp + IFGHMNJJFBD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
