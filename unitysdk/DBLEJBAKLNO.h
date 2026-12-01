#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JIINGCKLHBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBLEJBAKLNO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBLEJBAKLNO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBLEJBAKLNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806DE0)
#define DBLEJBAKLNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBLEJBAKLNO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806DC0)
#define DBLEJBAKLNO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806DD0)
#define DBLEJBAKLNO_JDFBDCKPFEI_1_OFFSET UNITYSDK_OFFSET(0x168A33C0)
#define DBLEJBAKLNO_JDFBDCKPFEI_OFFSET UNITYSDK_OFFSET(0x168A32C0)
#define DBLEJBAKLNO___INIT_OFFSET UNITYSDK_OFFSET(0x806DA0)

inline static constexpr unsigned int DBLEJBAKLNO_TypeDefinitionIndex = 14656;

struct alignas(8) DBLEJBAKLNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBLEJBAKLNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JIINGCKLHBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIINGCKLHBI&))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JIINGCKLHBI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JIINGCKLHBI&, ::System::Int32&))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DBLEJBAKLNO JDFBDCKPFEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBLEJBAKLNO CCPFNEJPEPE)
	{
		return ((::DBLEJBAKLNO(*)(::FlatBuffers::ByteBuffer*, ::DBLEJBAKLNO))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_JDFBDCKPFEI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DBLEJBAKLNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBLEJBAKLNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DBLEJBAKLNO JDFBDCKPFEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBLEJBAKLNO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBLEJBAKLNO_JDFBDCKPFEI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
