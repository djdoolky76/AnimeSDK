#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDGKOBLCAMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJNDOOKKLBD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJNDOOKKLBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJNDOOKKLBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6900)
#define HJNDOOKKLBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJNDOOKKLBD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B68F0)
#define HJNDOOKKLBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B68E0)
#define HJNDOOKKLBD_OJMJJNFLMFN_1_OFFSET UNITYSDK_OFFSET(0x14952800)
#define HJNDOOKKLBD_OJMJJNFLMFN_OFFSET UNITYSDK_OFFSET(0x14952790)
#define HJNDOOKKLBD___INIT_OFFSET UNITYSDK_OFFSET(0x7B68C0)

inline static constexpr unsigned int HJNDOOKKLBD_TypeDefinitionIndex = 13791;

struct alignas(8) HJNDOOKKLBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJNDOOKKLBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HJNDOOKKLBD OJMJJNFLMFN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJNDOOKKLBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_OJMJJNFLMFN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDGKOBLCAMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDGKOBLCAMN&))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HJNDOOKKLBD OJMJJNFLMFN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJNDOOKKLBD CCPFNEJPEPE)
	{
		return ((::HJNDOOKKLBD(*)(::FlatBuffers::ByteBuffer*, ::HJNDOOKKLBD))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_OJMJJNFLMFN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDGKOBLCAMN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDGKOBLCAMN&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HJNDOOKKLBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJNDOOKKLBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNDOOKKLBD_ELHEGLOJKPK_OFFSET))(this);
	}
};
