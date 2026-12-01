#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KNOJBCJPMDE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKCECNBMPHP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKCECNBMPHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKCECNBMPHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6830)
#define PKCECNBMPHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKCECNBMPHP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D6810)
#define PKCECNBMPHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D6820)
#define PKCECNBMPHP_JMBAMDJCPNO_1_OFFSET UNITYSDK_OFFSET(0x1E0DDD80)
#define PKCECNBMPHP_JMBAMDJCPNO_OFFSET UNITYSDK_OFFSET(0x1E0DDCE0)
#define PKCECNBMPHP___INIT_OFFSET UNITYSDK_OFFSET(0x8D67F0)

inline static constexpr unsigned int PKCECNBMPHP_TypeDefinitionIndex = 11240;

struct alignas(8) PKCECNBMPHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCECNBMPHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKCECNBMPHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KNOJBCJPMDE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNOJBCJPMDE&, ::System::Int32&))((::PBYTE)hIl2Cpp + PKCECNBMPHP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCECNBMPHP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCECNBMPHP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KNOJBCJPMDE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNOJBCJPMDE&))((::PBYTE)hIl2Cpp + PKCECNBMPHP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PKCECNBMPHP JMBAMDJCPNO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKCECNBMPHP CCPFNEJPEPE)
	{
		return ((::PKCECNBMPHP(*)(::FlatBuffers::ByteBuffer*, ::PKCECNBMPHP))((::PBYTE)hIl2Cpp + PKCECNBMPHP_JMBAMDJCPNO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PKCECNBMPHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKCECNBMPHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKCECNBMPHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKCECNBMPHP JMBAMDJCPNO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKCECNBMPHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKCECNBMPHP_JMBAMDJCPNO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
