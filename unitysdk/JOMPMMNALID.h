#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PBOJECBKLLE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOMPMMNALID_CBPFJGBKFAM_1_OFFSET UNITYSDK_OFFSET(0x1695D020)
#define JOMPMMNALID_CBPFJGBKFAM_OFFSET UNITYSDK_OFFSET(0x1695CF80)
#define JOMPMMNALID_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JOMPMMNALID_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JOMPMMNALID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A730)
#define JOMPMMNALID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOMPMMNALID_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A720)
#define JOMPMMNALID_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A770)
#define JOMPMMNALID___INIT_OFFSET UNITYSDK_OFFSET(0x80A700)

inline static constexpr unsigned int JOMPMMNALID_TypeDefinitionIndex = 13474;

struct alignas(8) JOMPMMNALID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMPMMNALID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOMPMMNALID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JOMPMMNALID CBPFJGBKFAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JOMPMMNALID CCPFNEJPEPE)
	{
		return ((::JOMPMMNALID(*)(::FlatBuffers::ByteBuffer*, ::JOMPMMNALID))((::PBYTE)hIl2Cpp + JOMPMMNALID_CBPFJGBKFAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JOMPMMNALID CBPFJGBKFAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOMPMMNALID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOMPMMNALID_CBPFJGBKFAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PBOJECBKLLE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBOJECBKLLE&, ::System::Int32&))((::PBYTE)hIl2Cpp + JOMPMMNALID_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMPMMNALID_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JOMPMMNALID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOMPMMNALID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOMPMMNALID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PBOJECBKLLE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBOJECBKLLE&))((::PBYTE)hIl2Cpp + JOMPMMNALID_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMPMMNALID_IGEMJOIFLJN_OFFSET))(this);
	}
};
