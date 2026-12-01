#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFCIBDHABHG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDKAIGJGAGB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BDKAIGJGAGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BDKAIGJGAGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DD20)
#define BDKAIGJGAGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDKAIGJGAGB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80DD60)
#define BDKAIGJGAGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DD10)
#define BDKAIGJGAGB_LJCOCOIIGIK_1_OFFSET UNITYSDK_OFFSET(0x16B13920)
#define BDKAIGJGAGB_LJCOCOIIGIK_OFFSET UNITYSDK_OFFSET(0x16B138B0)
#define BDKAIGJGAGB___INIT_OFFSET UNITYSDK_OFFSET(0x80DCF0)

inline static constexpr unsigned int BDKAIGJGAGB_TypeDefinitionIndex = 16701;

struct alignas(8) BDKAIGJGAGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDKAIGJGAGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFCIBDHABHG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFCIBDHABHG&))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BDKAIGJGAGB LJCOCOIIGIK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDKAIGJGAGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_LJCOCOIIGIK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::BDKAIGJGAGB LJCOCOIIGIK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BDKAIGJGAGB CCPFNEJPEPE)
	{
		return ((::BDKAIGJGAGB(*)(::FlatBuffers::ByteBuffer*, ::BDKAIGJGAGB))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_LJCOCOIIGIK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BDKAIGJGAGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDKAIGJGAGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 FOMDGFNGDAP, ::System::Int32 FIKIGFFKNGG, ::LFCIBDHABHG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::LFCIBDHABHG&, ::System::Int32&))((::PBYTE)hIl2Cpp + BDKAIGJGAGB_IANIECCBACE_OFFSET))(this, FOMDGFNGDAP, FIKIGFFKNGG, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
