#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BDANDEILJEG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEKMCCLCEHI_AOILDBICEHC_1_OFFSET UNITYSDK_OFFSET(0x174576B0)
#define LEKMCCLCEHI_AOILDBICEHC_OFFSET UNITYSDK_OFFSET(0x17457610)
#define LEKMCCLCEHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LEKMCCLCEHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LEKMCCLCEHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822B50)
#define LEKMCCLCEHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEKMCCLCEHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822B40)
#define LEKMCCLCEHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822B90)
#define LEKMCCLCEHI___INIT_OFFSET UNITYSDK_OFFSET(0x822B20)

inline static constexpr unsigned int LEKMCCLCEHI_TypeDefinitionIndex = 12181;

struct alignas(8) LEKMCCLCEHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEKMCCLCEHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BDANDEILJEG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BDANDEILJEG&, ::System::Int32&))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LEKMCCLCEHI AOILDBICEHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LEKMCCLCEHI CCPFNEJPEPE)
	{
		return ((::LEKMCCLCEHI(*)(::FlatBuffers::ByteBuffer*, ::LEKMCCLCEHI))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_AOILDBICEHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BDANDEILJEG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BDANDEILJEG&))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LEKMCCLCEHI AOILDBICEHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEKMCCLCEHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_AOILDBICEHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LEKMCCLCEHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEKMCCLCEHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKMCCLCEHI_IGEMJOIFLJN_OFFSET))(this);
	}
};
