#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDADNBGGKLD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMACCOOKGEE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMACCOOKGEE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMACCOOKGEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811EE0)
#define IMACCOOKGEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMACCOOKGEE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811ED0)
#define IMACCOOKGEE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811F20)
#define IMACCOOKGEE_KDCENMHCJCA_1_OFFSET UNITYSDK_OFFSET(0x16C39070)
#define IMACCOOKGEE_KDCENMHCJCA_OFFSET UNITYSDK_OFFSET(0x16C39000)
#define IMACCOOKGEE___INIT_OFFSET UNITYSDK_OFFSET(0x811EB0)

inline static constexpr unsigned int IMACCOOKGEE_TypeDefinitionIndex = 11383;

struct alignas(8) IMACCOOKGEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACCOOKGEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMACCOOKGEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDADNBGGKLD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDADNBGGKLD&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMACCOOKGEE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IMACCOOKGEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMACCOOKGEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMACCOOKGEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IMACCOOKGEE KDCENMHCJCA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMACCOOKGEE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMACCOOKGEE_KDCENMHCJCA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACCOOKGEE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMACCOOKGEE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IMACCOOKGEE KDCENMHCJCA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMACCOOKGEE CCPFNEJPEPE)
	{
		return ((::IMACCOOKGEE(*)(::FlatBuffers::ByteBuffer*, ::IMACCOOKGEE))((::PBYTE)hIl2Cpp + IMACCOOKGEE_KDCENMHCJCA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDADNBGGKLD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDADNBGGKLD&))((::PBYTE)hIl2Cpp + IMACCOOKGEE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
