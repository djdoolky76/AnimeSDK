#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKILPCDFBMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNFHPFCAOFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNFHPFCAOFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNFHPFCAOFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C9E0)
#define GNFHPFCAOFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNFHPFCAOFC_HLACBMMBPDF_1_OFFSET UNITYSDK_OFFSET(0x178064C0)
#define GNFHPFCAOFC_HLACBMMBPDF_OFFSET UNITYSDK_OFFSET(0x178061C0)
#define GNFHPFCAOFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C9D0)
#define GNFHPFCAOFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C9C0)
#define GNFHPFCAOFC___INIT_OFFSET UNITYSDK_OFFSET(0x82C9A0)

inline static constexpr unsigned int GNFHPFCAOFC_TypeDefinitionIndex = 15668;

struct alignas(8) GNFHPFCAOFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNFHPFCAOFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GNFHPFCAOFC HLACBMMBPDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNFHPFCAOFC CCPFNEJPEPE)
	{
		return ((::GNFHPFCAOFC(*)(::FlatBuffers::ByteBuffer*, ::GNFHPFCAOFC))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_HLACBMMBPDF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKILPCDFBMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKILPCDFBMA&))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKILPCDFBMA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKILPCDFBMA&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GNFHPFCAOFC HLACBMMBPDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNFHPFCAOFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_HLACBMMBPDF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GNFHPFCAOFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNFHPFCAOFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNFHPFCAOFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
