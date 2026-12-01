#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCEJPPKLADL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BCEJPPKLADL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895B50)
#define BCEJPPKLADL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCEJPPKLADL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895B90)
#define BCEJPPKLADL_JJHIKNPFGBI_1_OFFSET UNITYSDK_OFFSET(0x1CF7BC20)
#define BCEJPPKLADL_JJHIKNPFGBI_OFFSET UNITYSDK_OFFSET(0x1CF7BBB0)
#define BCEJPPKLADL___INIT_OFFSET UNITYSDK_OFFSET(0x895B30)

inline static constexpr unsigned int BCEJPPKLADL_TypeDefinitionIndex = 12942;

struct alignas(8) BCEJPPKLADL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEJPPKLADL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCEJPPKLADL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BCEJPPKLADL JJHIKNPFGBI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCEJPPKLADL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCEJPPKLADL_JJHIKNPFGBI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BCEJPPKLADL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCEJPPKLADL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCEJPPKLADL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEJPPKLADL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEJPPKLADL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BCEJPPKLADL JJHIKNPFGBI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BCEJPPKLADL CCPFNEJPEPE)
	{
		return ((::BCEJPPKLADL(*)(::FlatBuffers::ByteBuffer*, ::BCEJPPKLADL))((::PBYTE)hIl2Cpp + BCEJPPKLADL_JJHIKNPFGBI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
