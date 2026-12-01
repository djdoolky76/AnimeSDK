#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MJAJEGAMBPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDPCOHGFPME_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDPCOHGFPME_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDPCOHGFPME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8097C0)
#define GDPCOHGFPME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDPCOHGFPME_HGJFHLCAIAI_1_OFFSET UNITYSDK_OFFSET(0x169372A0)
#define GDPCOHGFPME_HGJFHLCAIAI_OFFSET UNITYSDK_OFFSET(0x16937200)
#define GDPCOHGFPME_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8097B0)
#define GDPCOHGFPME___INIT_OFFSET UNITYSDK_OFFSET(0x809790)

inline static constexpr unsigned int GDPCOHGFPME_TypeDefinitionIndex = 11494;

struct alignas(8) GDPCOHGFPME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPCOHGFPME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDPCOHGFPME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MJAJEGAMBPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MJAJEGAMBPG&))((::PBYTE)hIl2Cpp + GDPCOHGFPME_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GDPCOHGFPME HGJFHLCAIAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDPCOHGFPME CCPFNEJPEPE)
	{
		return ((::GDPCOHGFPME(*)(::FlatBuffers::ByteBuffer*, ::GDPCOHGFPME))((::PBYTE)hIl2Cpp + GDPCOHGFPME_HGJFHLCAIAI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GDPCOHGFPME HGJFHLCAIAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDPCOHGFPME(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDPCOHGFPME_HGJFHLCAIAI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPCOHGFPME_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPCOHGFPME_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GDPCOHGFPME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDPCOHGFPME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDPCOHGFPME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
