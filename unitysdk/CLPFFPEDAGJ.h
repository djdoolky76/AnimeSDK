#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EMPKDNFCNOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLPFFPEDAGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLPFFPEDAGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLPFFPEDAGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834F80)
#define CLPFFPEDAGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLPFFPEDAGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834F70)
#define CLPFFPEDAGJ_KGBNECLBJHK_1_OFFSET UNITYSDK_OFFSET(0x17AE6110)
#define CLPFFPEDAGJ_KGBNECLBJHK_OFFSET UNITYSDK_OFFSET(0x17AE60A0)
#define CLPFFPEDAGJ___INIT_OFFSET UNITYSDK_OFFSET(0x834F50)

inline static constexpr unsigned int CLPFFPEDAGJ_TypeDefinitionIndex = 13052;

struct alignas(8) CLPFFPEDAGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CLPFFPEDAGJ KGBNECLBJHK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLPFFPEDAGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_KGBNECLBJHK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EMPKDNFCNOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EMPKDNFCNOF&))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CLPFFPEDAGJ KGBNECLBJHK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLPFFPEDAGJ CCPFNEJPEPE)
	{
		return ((::CLPFFPEDAGJ(*)(::FlatBuffers::ByteBuffer*, ::CLPFFPEDAGJ))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_KGBNECLBJHK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CLPFFPEDAGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLPFFPEDAGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLPFFPEDAGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
