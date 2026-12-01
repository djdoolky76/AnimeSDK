#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NFIBBKPNHPD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBBKKFPDFNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBBKKFPDFNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBBKKFPDFNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2FC0)
#define IBBKKFPDFNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBBKKFPDFNE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3010)
#define IBBKKFPDFNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3000)
#define IBBKKFPDFNE_LLOICJOKPIF_1_OFFSET UNITYSDK_OFFSET(0x158AFD00)
#define IBBKKFPDFNE_LLOICJOKPIF_OFFSET UNITYSDK_OFFSET(0x158AFC90)
#define IBBKKFPDFNE___INIT_OFFSET UNITYSDK_OFFSET(0x7E2FA0)

inline static constexpr unsigned int IBBKKFPDFNE_TypeDefinitionIndex = 9399;

struct alignas(8) IBBKKFPDFNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBBKKFPDFNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IBBKKFPDFNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBBKKFPDFNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IBBKKFPDFNE LLOICJOKPIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBBKKFPDFNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_LLOICJOKPIF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IBBKKFPDFNE LLOICJOKPIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBBKKFPDFNE CCPFNEJPEPE)
	{
		return ((::IBBKKFPDFNE(*)(::FlatBuffers::ByteBuffer*, ::IBBKKFPDFNE))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_LLOICJOKPIF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NFIBBKPNHPD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFIBBKPNHPD&))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NFIBBKPNHPD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFIBBKPNHPD&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBBKKFPDFNE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
