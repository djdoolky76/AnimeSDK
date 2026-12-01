#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBHMMEAOAOP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMDNIFGADNP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JMDNIFGADNP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMDNIFGADNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A5C0)
#define JMDNIFGADNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMDNIFGADNP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A600)
#define JMDNIFGADNP_IBIPIBMGCCN_1_OFFSET UNITYSDK_OFFSET(0x1695C070)
#define JMDNIFGADNP_IBIPIBMGCCN_OFFSET UNITYSDK_OFFSET(0x1695C010)
#define JMDNIFGADNP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A610)
#define JMDNIFGADNP___INIT_OFFSET UNITYSDK_OFFSET(0x80A5A0)

inline static constexpr unsigned int JMDNIFGADNP_TypeDefinitionIndex = 14952;

struct alignas(8) JMDNIFGADNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDNIFGADNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMDNIFGADNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBHMMEAOAOP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBHMMEAOAOP&))((::PBYTE)hIl2Cpp + JMDNIFGADNP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JMDNIFGADNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMDNIFGADNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMDNIFGADNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMDNIFGADNP IBIPIBMGCCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMDNIFGADNP CCPFNEJPEPE)
	{
		return ((::JMDNIFGADNP(*)(::FlatBuffers::ByteBuffer*, ::JMDNIFGADNP))((::PBYTE)hIl2Cpp + JMDNIFGADNP_IBIPIBMGCCN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JMDNIFGADNP IBIPIBMGCCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMDNIFGADNP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMDNIFGADNP_IBIPIBMGCCN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EBHMMEAOAOP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBHMMEAOAOP&, ::System::Int32&))((::PBYTE)hIl2Cpp + JMDNIFGADNP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDNIFGADNP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDNIFGADNP_IGEMJOIFLJN_OFFSET))(this);
	}
};
