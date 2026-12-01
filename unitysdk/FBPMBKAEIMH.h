#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HAPMFLFHLEO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBPMBKAEIMH_APKKBPPEOIG_1_OFFSET UNITYSDK_OFFSET(0x190408A0)
#define FBPMBKAEIMH_APKKBPPEOIG_OFFSET UNITYSDK_OFFSET(0x19040830)
#define FBPMBKAEIMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FBPMBKAEIMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBPMBKAEIMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864080)
#define FBPMBKAEIMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBPMBKAEIMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864070)
#define FBPMBKAEIMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864060)
#define FBPMBKAEIMH___INIT_OFFSET UNITYSDK_OFFSET(0x864040)

inline static constexpr unsigned int FBPMBKAEIMH_TypeDefinitionIndex = 14189;

struct alignas(8) FBPMBKAEIMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPMBKAEIMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HAPMFLFHLEO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAPMFLFHLEO&, ::System::Int32&))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FBPMBKAEIMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBPMBKAEIMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FBPMBKAEIMH APKKBPPEOIG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBPMBKAEIMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_APKKBPPEOIG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FBPMBKAEIMH APKKBPPEOIG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBPMBKAEIMH CCPFNEJPEPE)
	{
		return ((::FBPMBKAEIMH(*)(::FlatBuffers::ByteBuffer*, ::FBPMBKAEIMH))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_APKKBPPEOIG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HAPMFLFHLEO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAPMFLFHLEO&))((::PBYTE)hIl2Cpp + FBPMBKAEIMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
