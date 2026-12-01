#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECMOIJGPBHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAGGCFHDGJH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LAGGCFHDGJH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LAGGCFHDGJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FBA10)
#define LAGGCFHDGJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAGGCFHDGJH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FBA00)
#define LAGGCFHDGJH_LIIGEOFCPFE_1_OFFSET UNITYSDK_OFFSET(0x1638DD80)
#define LAGGCFHDGJH_LIIGEOFCPFE_OFFSET UNITYSDK_OFFSET(0x1638DCE0)
#define LAGGCFHDGJH___INIT_OFFSET UNITYSDK_OFFSET(0x7FB9E0)

inline static constexpr unsigned int LAGGCFHDGJH_TypeDefinitionIndex = 14506;

struct alignas(8) LAGGCFHDGJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAGGCFHDGJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LAGGCFHDGJH LIIGEOFCPFE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LAGGCFHDGJH CCPFNEJPEPE)
	{
		return ((::LAGGCFHDGJH(*)(::FlatBuffers::ByteBuffer*, ::LAGGCFHDGJH))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_LIIGEOFCPFE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LAGGCFHDGJH LIIGEOFCPFE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAGGCFHDGJH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_LIIGEOFCPFE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LAGGCFHDGJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAGGCFHDGJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECMOIJGPBHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECMOIJGPBHL&))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGGCFHDGJH_ELHEGLOJKPK_OFFSET))(this);
	}
};
