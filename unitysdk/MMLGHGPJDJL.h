#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLABCPCOPNP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMLGHGPJDJL_DDKGKLCIILI_1_OFFSET UNITYSDK_OFFSET(0x17C607D0)
#define MMLGHGPJDJL_DDKGKLCIILI_OFFSET UNITYSDK_OFFSET(0x17C60760)
#define MMLGHGPJDJL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMLGHGPJDJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMLGHGPJDJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839DF0)
#define MMLGHGPJDJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMLGHGPJDJL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839DE0)
#define MMLGHGPJDJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839E30)
#define MMLGHGPJDJL___INIT_OFFSET UNITYSDK_OFFSET(0x839DC0)

inline static constexpr unsigned int MMLGHGPJDJL_TypeDefinitionIndex = 13779;

struct alignas(8) MMLGHGPJDJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMLGHGPJDJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MMLGHGPJDJL DDKGKLCIILI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMLGHGPJDJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_DDKGKLCIILI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLABCPCOPNP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLABCPCOPNP&))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MMLGHGPJDJL DDKGKLCIILI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMLGHGPJDJL CCPFNEJPEPE)
	{
		return ((::MMLGHGPJDJL(*)(::FlatBuffers::ByteBuffer*, ::MMLGHGPJDJL))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_DDKGKLCIILI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 AFNOJPCJMCJ, ::System::Int32 DNDFCPEBPPJ, ::PLABCPCOPNP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::PLABCPCOPNP&, ::System::Int32&))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_IANIECCBACE_OFFSET))(this, AFNOJPCJMCJ, DNDFCPEBPPJ, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MMLGHGPJDJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMLGHGPJDJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLGHGPJDJL_ELHEGLOJKPK_OFFSET))(this);
	}
};
