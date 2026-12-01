#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGHBGAGJAOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCEIJHECHLB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PCEIJHECHLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCEIJHECHLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6590)
#define PCEIJHECHLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCEIJHECHLB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D65D0)
#define PCEIJHECHLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D65E0)
#define PCEIJHECHLB_OLLLBBKBHJH_1_OFFSET UNITYSDK_OFFSET(0x1E0D8DC0)
#define PCEIJHECHLB_OLLLBBKBHJH_OFFSET UNITYSDK_OFFSET(0x1E0D8D50)
#define PCEIJHECHLB___INIT_OFFSET UNITYSDK_OFFSET(0x8D6570)

inline static constexpr unsigned int PCEIJHECHLB_TypeDefinitionIndex = 14562;

struct alignas(8) PCEIJHECHLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEIJHECHLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCEIJHECHLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PCEIJHECHLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCEIJHECHLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCEIJHECHLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEIJHECHLB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGHBGAGJAOB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGHBGAGJAOB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PCEIJHECHLB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEIJHECHLB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PCEIJHECHLB OLLLBBKBHJH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCEIJHECHLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCEIJHECHLB_OLLLBBKBHJH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PCEIJHECHLB OLLLBBKBHJH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCEIJHECHLB CCPFNEJPEPE)
	{
		return ((::PCEIJHECHLB(*)(::FlatBuffers::ByteBuffer*, ::PCEIJHECHLB))((::PBYTE)hIl2Cpp + PCEIJHECHLB_OLLLBBKBHJH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGHBGAGJAOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGHBGAGJAOB&))((::PBYTE)hIl2Cpp + PCEIJHECHLB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
