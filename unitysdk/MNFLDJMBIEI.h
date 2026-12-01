#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBEPPDGKDKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNFLDJMBIEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MNFLDJMBIEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MNFLDJMBIEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87E970)
#define MNFLDJMBIEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNFLDJMBIEI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87E950)
#define MNFLDJMBIEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87E960)
#define MNFLDJMBIEI_OEFJOJOFLLK_1_OFFSET UNITYSDK_OFFSET(0x1AB6F630)
#define MNFLDJMBIEI_OEFJOJOFLLK_OFFSET UNITYSDK_OFFSET(0x1AB6F5C0)
#define MNFLDJMBIEI___INIT_OFFSET UNITYSDK_OFFSET(0x87E930)

inline static constexpr unsigned int MNFLDJMBIEI_TypeDefinitionIndex = 17051;

struct alignas(8) MNFLDJMBIEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNFLDJMBIEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBEPPDGKDKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBEPPDGKDKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MNFLDJMBIEI OEFJOJOFLLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNFLDJMBIEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_OEFJOJOFLLK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBEPPDGKDKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBEPPDGKDKD&))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MNFLDJMBIEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNFLDJMBIEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MNFLDJMBIEI OEFJOJOFLLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MNFLDJMBIEI CCPFNEJPEPE)
	{
		return ((::MNFLDJMBIEI(*)(::FlatBuffers::ByteBuffer*, ::MNFLDJMBIEI))((::PBYTE)hIl2Cpp + MNFLDJMBIEI_OEFJOJOFLLK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
