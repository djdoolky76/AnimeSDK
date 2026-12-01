#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBIIMOJHGDJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFLDLEOMJOH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFLDLEOMJOH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFLDLEOMJOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806540)
#define CFLDLEOMJOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFLDLEOMJOH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806580)
#define CFLDLEOMJOH_MLKEMFHLAKO_1_OFFSET UNITYSDK_OFFSET(0x16899BA0)
#define CFLDLEOMJOH_MLKEMFHLAKO_OFFSET UNITYSDK_OFFSET(0x16899B30)
#define CFLDLEOMJOH___INIT_OFFSET UNITYSDK_OFFSET(0x806520)

inline static constexpr unsigned int CFLDLEOMJOH_TypeDefinitionIndex = 15597;

struct alignas(8) CFLDLEOMJOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFLDLEOMJOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CFLDLEOMJOH MLKEMFHLAKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFLDLEOMJOH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_MLKEMFHLAKO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CBIIMOJHGDJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBIIMOJHGDJ&))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CFLDLEOMJOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFLDLEOMJOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CFLDLEOMJOH MLKEMFHLAKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFLDLEOMJOH CCPFNEJPEPE)
	{
		return ((::CFLDLEOMJOH(*)(::FlatBuffers::ByteBuffer*, ::CFLDLEOMJOH))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_MLKEMFHLAKO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLDLEOMJOH_ELHEGLOJKPK_OFFSET))(this);
	}
};
