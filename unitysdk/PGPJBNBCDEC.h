#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHEENGKDLGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGPJBNBCDEC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PGPJBNBCDEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGPJBNBCDEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935D60)
#define PGPJBNBCDEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGPJBNBCDEC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935DA0)
#define PGPJBNBCDEC_OHPPKOKNOGB_1_OFFSET UNITYSDK_OFFSET(0x1EB4D820)
#define PGPJBNBCDEC_OHPPKOKNOGB_OFFSET UNITYSDK_OFFSET(0x1EB4D780)
#define PGPJBNBCDEC___INIT_OFFSET UNITYSDK_OFFSET(0x935D40)

inline static constexpr unsigned int PGPJBNBCDEC_TypeDefinitionIndex = 12007;

struct alignas(8) PGPJBNBCDEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPJBNBCDEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PGPJBNBCDEC OHPPKOKNOGB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGPJBNBCDEC CCPFNEJPEPE)
	{
		return ((::PGPJBNBCDEC(*)(::FlatBuffers::ByteBuffer*, ::PGPJBNBCDEC))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_OHPPKOKNOGB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PGPJBNBCDEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGPJBNBCDEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PGPJBNBCDEC OHPPKOKNOGB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGPJBNBCDEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_OHPPKOKNOGB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHEENGKDLGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHEENGKDLGN&))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPJBNBCDEC_ELHEGLOJKPK_OFFSET))(this);
	}
};
