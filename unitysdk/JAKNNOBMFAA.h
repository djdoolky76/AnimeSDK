#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFNHFMPCHCB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JAKNNOBMFAA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JAKNNOBMFAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JAKNNOBMFAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A310)
#define JAKNNOBMFAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAKNNOBMFAA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A350)
#define JAKNNOBMFAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A300)
#define JAKNNOBMFAA_OKODHIENGJD_1_OFFSET UNITYSDK_OFFSET(0x16953950)
#define JAKNNOBMFAA_OKODHIENGJD_OFFSET UNITYSDK_OFFSET(0x16953750)
#define JAKNNOBMFAA___INIT_OFFSET UNITYSDK_OFFSET(0x80A2E0)

inline static constexpr unsigned int JAKNNOBMFAA_TypeDefinitionIndex = 13163;

struct alignas(8) JAKNNOBMFAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKNNOBMFAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OFNHFMPCHCB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFNHFMPCHCB&))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JAKNNOBMFAA OKODHIENGJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JAKNNOBMFAA CCPFNEJPEPE)
	{
		return ((::JAKNNOBMFAA(*)(::FlatBuffers::ByteBuffer*, ::JAKNNOBMFAA))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_OKODHIENGJD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JAKNNOBMFAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAKNNOBMFAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OFNHFMPCHCB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFNHFMPCHCB&, ::System::Int32&))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JAKNNOBMFAA OKODHIENGJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAKNNOBMFAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKNNOBMFAA_OKODHIENGJD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
