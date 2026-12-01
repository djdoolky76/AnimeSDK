#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PEFHJBGLINF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NONIHNLIAIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NONIHNLIAIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NONIHNLIAIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6040)
#define NONIHNLIAIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NONIHNLIAIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D6080)
#define NONIHNLIAIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D6090)
#define NONIHNLIAIO_OMLOAPMINPC_1_OFFSET UNITYSDK_OFFSET(0x1E0C8250)
#define NONIHNLIAIO_OMLOAPMINPC_OFFSET UNITYSDK_OFFSET(0x1E0C7F90)
#define NONIHNLIAIO___INIT_OFFSET UNITYSDK_OFFSET(0x8D6020)

inline static constexpr unsigned int NONIHNLIAIO_TypeDefinitionIndex = 16831;

struct alignas(8) NONIHNLIAIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONIHNLIAIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONIHNLIAIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NONIHNLIAIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NONIHNLIAIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONIHNLIAIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NONIHNLIAIO OMLOAPMINPC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NONIHNLIAIO CCPFNEJPEPE)
	{
		return ((::NONIHNLIAIO(*)(::FlatBuffers::ByteBuffer*, ::NONIHNLIAIO))((::PBYTE)hIl2Cpp + NONIHNLIAIO_OMLOAPMINPC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PEFHJBGLINF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEFHJBGLINF&, ::System::Int32&))((::PBYTE)hIl2Cpp + NONIHNLIAIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONIHNLIAIO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONIHNLIAIO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PEFHJBGLINF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEFHJBGLINF&))((::PBYTE)hIl2Cpp + NONIHNLIAIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NONIHNLIAIO OMLOAPMINPC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NONIHNLIAIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONIHNLIAIO_OMLOAPMINPC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
