#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EDDNPOPPOPF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEPPFPKFCDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KEPPFPKFCDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KEPPFPKFCDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DE10)
#define KEPPFPKFCDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEPPFPKFCDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82DDF0)
#define KEPPFPKFCDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DE00)
#define KEPPFPKFCDG_LMABDGGOPMA_1_OFFSET UNITYSDK_OFFSET(0x1782AAF0)
#define KEPPFPKFCDG_LMABDGGOPMA_OFFSET UNITYSDK_OFFSET(0x1782AA80)
#define KEPPFPKFCDG___INIT_OFFSET UNITYSDK_OFFSET(0x82DDD0)

inline static constexpr unsigned int KEPPFPKFCDG_TypeDefinitionIndex = 12479;

struct alignas(8) KEPPFPKFCDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEPPFPKFCDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KEPPFPKFCDG LMABDGGOPMA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEPPFPKFCDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_LMABDGGOPMA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EDDNPOPPOPF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDDNPOPPOPF&))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EDDNPOPPOPF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDDNPOPPOPF&, ::System::Int32&))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KEPPFPKFCDG LMABDGGOPMA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KEPPFPKFCDG CCPFNEJPEPE)
	{
		return ((::KEPPFPKFCDG(*)(::FlatBuffers::ByteBuffer*, ::KEPPFPKFCDG))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_LMABDGGOPMA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KEPPFPKFCDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEPPFPKFCDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEPPFPKFCDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
