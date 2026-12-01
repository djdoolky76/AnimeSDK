#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CCONBIMMHKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEFKFCMIPEH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HEFKFCMIPEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HEFKFCMIPEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FFA0)
#define HEFKFCMIPEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEFKFCMIPEH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83FFF0)
#define HEFKFCMIPEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FFE0)
#define HEFKFCMIPEH_PDFJIJEIFHI_1_OFFSET UNITYSDK_OFFSET(0x17FB51B0)
#define HEFKFCMIPEH_PDFJIJEIFHI_OFFSET UNITYSDK_OFFSET(0x17FB5140)
#define HEFKFCMIPEH___INIT_OFFSET UNITYSDK_OFFSET(0x83FF80)

inline static constexpr unsigned int HEFKFCMIPEH_TypeDefinitionIndex = 9521;

struct alignas(8) HEFKFCMIPEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEFKFCMIPEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HEFKFCMIPEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEFKFCMIPEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HEFKFCMIPEH PDFJIJEIFHI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEFKFCMIPEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_PDFJIJEIFHI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CCONBIMMHKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCONBIMMHKO&))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CCONBIMMHKO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCONBIMMHKO&, ::System::Int32&))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HEFKFCMIPEH PDFJIJEIFHI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HEFKFCMIPEH CCPFNEJPEPE)
	{
		return ((::HEFKFCMIPEH(*)(::FlatBuffers::ByteBuffer*, ::HEFKFCMIPEH))((::PBYTE)hIl2Cpp + HEFKFCMIPEH_PDFJIJEIFHI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
