#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLMCLMEPOPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGCPDJHHAIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EGCPDJHHAIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EGCPDJHHAIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815610)
#define EGCPDJHHAIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGCPDJHHAIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8155F0)
#define EGCPDJHHAIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815600)
#define EGCPDJHHAIO_MDIEDPNKDLD_1_OFFSET UNITYSDK_OFFSET(0x16D0C3D0)
#define EGCPDJHHAIO_MDIEDPNKDLD_OFFSET UNITYSDK_OFFSET(0x16D0C0D0)
#define EGCPDJHHAIO___INIT_OFFSET UNITYSDK_OFFSET(0x8155D0)

inline static constexpr unsigned int EGCPDJHHAIO_TypeDefinitionIndex = 11172;

struct alignas(8) EGCPDJHHAIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGCPDJHHAIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EGCPDJHHAIO MDIEDPNKDLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EGCPDJHHAIO CCPFNEJPEPE)
	{
		return ((::EGCPDJHHAIO(*)(::FlatBuffers::ByteBuffer*, ::EGCPDJHHAIO))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_MDIEDPNKDLD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLMCLMEPOPG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLMCLMEPOPG&, ::System::Int32&))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLMCLMEPOPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLMCLMEPOPG&))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EGCPDJHHAIO MDIEDPNKDLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGCPDJHHAIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_MDIEDPNKDLD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EGCPDJHHAIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGCPDJHHAIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGCPDJHHAIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
