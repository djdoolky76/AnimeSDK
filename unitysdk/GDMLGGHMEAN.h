#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLCLLELHILF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDMLGGHMEAN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDMLGGHMEAN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDMLGGHMEAN_EMOMGHCENNO_1_OFFSET UNITYSDK_OFFSET(0x168C8DB0)
#define GDMLGGHMEAN_EMOMGHCENNO_OFFSET UNITYSDK_OFFSET(0x168C8B10)
#define GDMLGGHMEAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x808010)
#define GDMLGGHMEAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDMLGGHMEAN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x808000)
#define GDMLGGHMEAN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807FF0)
#define GDMLGGHMEAN___INIT_OFFSET UNITYSDK_OFFSET(0x807FD0)

inline static constexpr unsigned int GDMLGGHMEAN_TypeDefinitionIndex = 15224;

struct alignas(8) GDMLGGHMEAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMLGGHMEAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDMLGGHMEAN EMOMGHCENNO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDMLGGHMEAN CCPFNEJPEPE)
	{
		return ((::GDMLGGHMEAN(*)(::FlatBuffers::ByteBuffer*, ::GDMLGGHMEAN))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_EMOMGHCENNO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLCLLELHILF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLCLLELHILF&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLCLLELHILF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLCLLELHILF&))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GDMLGGHMEAN EMOMGHCENNO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDMLGGHMEAN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_EMOMGHCENNO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GDMLGGHMEAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDMLGGHMEAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMLGGHMEAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
