#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LIAKHDBCNKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMBAGNEBHEC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EMBAGNEBHEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EMBAGNEBHEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831DE0)
#define EMBAGNEBHEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMBAGNEBHEC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831E20)
#define EMBAGNEBHEC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831DD0)
#define EMBAGNEBHEC_MPPHDAKFEAL_1_OFFSET UNITYSDK_OFFSET(0x1798EFA0)
#define EMBAGNEBHEC_MPPHDAKFEAL_OFFSET UNITYSDK_OFFSET(0x1798EF00)
#define EMBAGNEBHEC___INIT_OFFSET UNITYSDK_OFFSET(0x831DB0)

inline static constexpr unsigned int EMBAGNEBHEC_TypeDefinitionIndex = 14609;

struct alignas(8) EMBAGNEBHEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMBAGNEBHEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EMBAGNEBHEC MPPHDAKFEAL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EMBAGNEBHEC CCPFNEJPEPE)
	{
		return ((::EMBAGNEBHEC(*)(::FlatBuffers::ByteBuffer*, ::EMBAGNEBHEC))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_MPPHDAKFEAL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EMBAGNEBHEC MPPHDAKFEAL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMBAGNEBHEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_MPPHDAKFEAL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EMBAGNEBHEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMBAGNEBHEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LIAKHDBCNKN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIAKHDBCNKN&, ::System::Int32&))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LIAKHDBCNKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIAKHDBCNKN&))((::PBYTE)hIl2Cpp + EMBAGNEBHEC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
