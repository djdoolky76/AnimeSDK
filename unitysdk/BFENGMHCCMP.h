#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBJMHCAJIDB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFENGMHCCMP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BFENGMHCCMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFENGMHCCMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6550)
#define BFENGMHCCMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFENGMHCCMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6590)
#define BFENGMHCCMP_JLMPBBJNLML_1_OFFSET UNITYSDK_OFFSET(0x15340B40)
#define BFENGMHCCMP_JLMPBBJNLML_OFFSET UNITYSDK_OFFSET(0x15340AD0)
#define BFENGMHCCMP___INIT_OFFSET UNITYSDK_OFFSET(0x7D6530)

inline static constexpr unsigned int BFENGMHCCMP_TypeDefinitionIndex = 11815;

struct alignas(8) BFENGMHCCMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFENGMHCCMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFENGMHCCMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BFENGMHCCMP JLMPBBJNLML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFENGMHCCMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFENGMHCCMP_JLMPBBJNLML_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BFENGMHCCMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFENGMHCCMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFENGMHCCMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFENGMHCCMP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IBJMHCAJIDB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBJMHCAJIDB&))((::PBYTE)hIl2Cpp + BFENGMHCCMP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFENGMHCCMP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BFENGMHCCMP JLMPBBJNLML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFENGMHCCMP CCPFNEJPEPE)
	{
		return ((::BFENGMHCCMP(*)(::FlatBuffers::ByteBuffer*, ::BFENGMHCCMP))((::PBYTE)hIl2Cpp + BFENGMHCCMP_JLMPBBJNLML_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
