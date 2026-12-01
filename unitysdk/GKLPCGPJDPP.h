#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNACMBDACFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKLPCGPJDPP_BGMKNHDGMML_1_OFFSET UNITYSDK_OFFSET(0x14949280)
#define GKLPCGPJDPP_BGMKNHDGMML_OFFSET UNITYSDK_OFFSET(0x149491E0)
#define GKLPCGPJDPP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKLPCGPJDPP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKLPCGPJDPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6510)
#define GKLPCGPJDPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKLPCGPJDPP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B64F0)
#define GKLPCGPJDPP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6500)
#define GKLPCGPJDPP___INIT_OFFSET UNITYSDK_OFFSET(0x7B64D0)

inline static constexpr unsigned int GKLPCGPJDPP_TypeDefinitionIndex = 12979;

struct alignas(8) GKLPCGPJDPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKLPCGPJDPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNACMBDACFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNACMBDACFA&))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FNACMBDACFA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNACMBDACFA&, ::System::Int32&))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GKLPCGPJDPP BGMKNHDGMML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKLPCGPJDPP CCPFNEJPEPE)
	{
		return ((::GKLPCGPJDPP(*)(::FlatBuffers::ByteBuffer*, ::GKLPCGPJDPP))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_BGMKNHDGMML_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GKLPCGPJDPP BGMKNHDGMML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKLPCGPJDPP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_BGMKNHDGMML_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GKLPCGPJDPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKLPCGPJDPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKLPCGPJDPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
