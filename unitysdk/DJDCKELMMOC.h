#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HELJOHHFCLA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJDCKELMMOC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJDCKELMMOC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJDCKELMMOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB2C0)
#define DJDCKELMMOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJDCKELMMOC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AB300)
#define DJDCKELMMOC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB2B0)
#define DJDCKELMMOC_MDJHBCGDFBD_1_OFFSET UNITYSDK_OFFSET(0x1459F820)
#define DJDCKELMMOC_MDJHBCGDFBD_OFFSET UNITYSDK_OFFSET(0x1459F680)
#define DJDCKELMMOC___INIT_OFFSET UNITYSDK_OFFSET(0x7AB290)

inline static constexpr unsigned int DJDCKELMMOC_TypeDefinitionIndex = 12254;

struct alignas(8) DJDCKELMMOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDCKELMMOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJDCKELMMOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJDCKELMMOC MDJHBCGDFBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJDCKELMMOC CCPFNEJPEPE)
	{
		return ((::DJDCKELMMOC(*)(::FlatBuffers::ByteBuffer*, ::DJDCKELMMOC))((::PBYTE)hIl2Cpp + DJDCKELMMOC_MDJHBCGDFBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HELJOHHFCLA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HELJOHHFCLA&))((::PBYTE)hIl2Cpp + DJDCKELMMOC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDCKELMMOC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DJDCKELMMOC MDJHBCGDFBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJDCKELMMOC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJDCKELMMOC_MDJHBCGDFBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DJDCKELMMOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJDCKELMMOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJDCKELMMOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HELJOHHFCLA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HELJOHHFCLA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJDCKELMMOC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDCKELMMOC_ELHEGLOJKPK_OFFSET))(this);
	}
};
