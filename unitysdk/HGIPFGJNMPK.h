#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECJBMBKEGBJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGIPFGJNMPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HGIPFGJNMPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGIPFGJNMPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C820)
#define HGIPFGJNMPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGIPFGJNMPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C810)
#define HGIPFGJNMPK_NEFBLALDNLD_1_OFFSET UNITYSDK_OFFSET(0x18D3A670)
#define HGIPFGJNMPK_NEFBLALDNLD_OFFSET UNITYSDK_OFFSET(0x18D3A600)
#define HGIPFGJNMPK___INIT_OFFSET UNITYSDK_OFFSET(0x85C7F0)

inline static constexpr unsigned int HGIPFGJNMPK_TypeDefinitionIndex = 16764;

struct alignas(8) HGIPFGJNMPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGIPFGJNMPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HGIPFGJNMPK NEFBLALDNLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGIPFGJNMPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_NEFBLALDNLD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECJBMBKEGBJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECJBMBKEGBJ&))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HGIPFGJNMPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGIPFGJNMPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HGIPFGJNMPK NEFBLALDNLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGIPFGJNMPK CCPFNEJPEPE)
	{
		return ((::HGIPFGJNMPK(*)(::FlatBuffers::ByteBuffer*, ::HGIPFGJNMPK))((::PBYTE)hIl2Cpp + HGIPFGJNMPK_NEFBLALDNLD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
