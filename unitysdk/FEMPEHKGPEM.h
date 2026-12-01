#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BPHIHLHCAEP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEMPEHKGPEM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FEMPEHKGPEM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FEMPEHKGPEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8641D0)
#define FEMPEHKGPEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEMPEHKGPEM_IDGPBIBJGAB_1_OFFSET UNITYSDK_OFFSET(0x19042E30)
#define FEMPEHKGPEM_IDGPBIBJGAB_OFFSET UNITYSDK_OFFSET(0x19042DC0)
#define FEMPEHKGPEM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864210)
#define FEMPEHKGPEM___INIT_OFFSET UNITYSDK_OFFSET(0x8641B0)

inline static constexpr unsigned int FEMPEHKGPEM_TypeDefinitionIndex = 16270;

struct alignas(8) FEMPEHKGPEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEMPEHKGPEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FEMPEHKGPEM IDGPBIBJGAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEMPEHKGPEM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_IDGPBIBJGAB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FEMPEHKGPEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEMPEHKGPEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FEMPEHKGPEM IDGPBIBJGAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FEMPEHKGPEM CCPFNEJPEPE)
	{
		return ((::FEMPEHKGPEM(*)(::FlatBuffers::ByteBuffer*, ::FEMPEHKGPEM))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_IDGPBIBJGAB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BPHIHLHCAEP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BPHIHLHCAEP&))((::PBYTE)hIl2Cpp + FEMPEHKGPEM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
