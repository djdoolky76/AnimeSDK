#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GHALNNNGKMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJCJKAEMFHG_BOGGCJEHHNO_1_OFFSET UNITYSDK_OFFSET(0x17C5B640)
#define MJCJKAEMFHG_BOGGCJEHHNO_OFFSET UNITYSDK_OFFSET(0x17C5B5D0)
#define MJCJKAEMFHG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MJCJKAEMFHG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MJCJKAEMFHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839C80)
#define MJCJKAEMFHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJCJKAEMFHG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839C70)
#define MJCJKAEMFHG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839CC0)
#define MJCJKAEMFHG___INIT_OFFSET UNITYSDK_OFFSET(0x839C50)

inline static constexpr unsigned int MJCJKAEMFHG_TypeDefinitionIndex = 13894;

struct alignas(8) MJCJKAEMFHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJCJKAEMFHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MJCJKAEMFHG BOGGCJEHHNO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJCJKAEMFHG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_BOGGCJEHHNO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GHALNNNGKMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHALNNNGKMN&))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MJCJKAEMFHG BOGGCJEHHNO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MJCJKAEMFHG CCPFNEJPEPE)
	{
		return ((::MJCJKAEMFHG(*)(::FlatBuffers::ByteBuffer*, ::MJCJKAEMFHG))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_BOGGCJEHHNO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GHALNNNGKMN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHALNNNGKMN&, ::System::Int32&))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MJCJKAEMFHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJCJKAEMFHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCJKAEMFHG_IGEMJOIFLJN_OFFSET))(this);
	}
};
