#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MGHJFLLMAMG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNJNHCHFHAP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNJNHCHFHAP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNJNHCHFHAP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842C00)
#define KNJNHCHFHAP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNJNHCHFHAP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x842C40)
#define KNJNHCHFHAP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842C50)
#define KNJNHCHFHAP_JPELOECHAFD_1_OFFSET UNITYSDK_OFFSET(0x1806BAD0)
#define KNJNHCHFHAP_JPELOECHAFD_OFFSET UNITYSDK_OFFSET(0x1806BA60)
#define KNJNHCHFHAP___INIT_OFFSET UNITYSDK_OFFSET(0x842BE0)

inline static constexpr unsigned int KNJNHCHFHAP_TypeDefinitionIndex = 14281;

struct alignas(8) KNJNHCHFHAP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNJNHCHFHAP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KNJNHCHFHAP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNJNHCHFHAP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KNJNHCHFHAP JPELOECHAFD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNJNHCHFHAP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_JPELOECHAFD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MGHJFLLMAMG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGHJFLLMAMG&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KNJNHCHFHAP JPELOECHAFD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNJNHCHFHAP CCPFNEJPEPE)
	{
		return ((::KNJNHCHFHAP(*)(::FlatBuffers::ByteBuffer*, ::KNJNHCHFHAP))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_JPELOECHAFD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MGHJFLLMAMG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGHJFLLMAMG&))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJNHCHFHAP_ELHEGLOJKPK_OFFSET))(this);
	}
};
