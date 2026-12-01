#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PMGHAJLLJGA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPLKANLKGNA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EPLKANLKGNA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EPLKANLKGNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807800)
#define EPLKANLKGNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPLKANLKGNA_ICDPAACLIEK_1_OFFSET UNITYSDK_OFFSET(0x168B5490)
#define EPLKANLKGNA_ICDPAACLIEK_OFFSET UNITYSDK_OFFSET(0x168B5420)
#define EPLKANLKGNA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8077F0)
#define EPLKANLKGNA___INIT_OFFSET UNITYSDK_OFFSET(0x8077D0)

inline static constexpr unsigned int EPLKANLKGNA_TypeDefinitionIndex = 12512;

struct alignas(8) EPLKANLKGNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLKANLKGNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPLKANLKGNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLKANLKGNA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EPLKANLKGNA ICDPAACLIEK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPLKANLKGNA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPLKANLKGNA_ICDPAACLIEK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PMGHAJLLJGA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PMGHAJLLJGA&))((::PBYTE)hIl2Cpp + EPLKANLKGNA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLKANLKGNA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EPLKANLKGNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPLKANLKGNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPLKANLKGNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EPLKANLKGNA ICDPAACLIEK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EPLKANLKGNA CCPFNEJPEPE)
	{
		return ((::EPLKANLKGNA(*)(::FlatBuffers::ByteBuffer*, ::EPLKANLKGNA))((::PBYTE)hIl2Cpp + EPLKANLKGNA_ICDPAACLIEK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
