#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAEIBPBOGPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHLOLMONBON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MHLOLMONBON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MHLOLMONBON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8040)
#define MHLOLMONBON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHLOLMONBON_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8030)
#define MHLOLMONBON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8020)
#define MHLOLMONBON_NOEAPCFPCGP_1_OFFSET UNITYSDK_OFFSET(0x1497E4A0)
#define MHLOLMONBON_NOEAPCFPCGP_OFFSET UNITYSDK_OFFSET(0x1497E430)
#define MHLOLMONBON___INIT_OFFSET UNITYSDK_OFFSET(0x7B8000)

inline static constexpr unsigned int MHLOLMONBON_TypeDefinitionIndex = 9550;

struct alignas(8) MHLOLMONBON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLOLMONBON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLOLMONBON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLOLMONBON_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLOLMONBON_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAEIBPBOGPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAEIBPBOGPO&))((::PBYTE)hIl2Cpp + MHLOLMONBON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MHLOLMONBON NOEAPCFPCGP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHLOLMONBON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLOLMONBON_NOEAPCFPCGP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KAEIBPBOGPO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAEIBPBOGPO&, ::System::Int32&))((::PBYTE)hIl2Cpp + MHLOLMONBON_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MHLOLMONBON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHLOLMONBON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLOLMONBON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MHLOLMONBON NOEAPCFPCGP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MHLOLMONBON CCPFNEJPEPE)
	{
		return ((::MHLOLMONBON(*)(::FlatBuffers::ByteBuffer*, ::MHLOLMONBON))((::PBYTE)hIl2Cpp + MHLOLMONBON_NOEAPCFPCGP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
