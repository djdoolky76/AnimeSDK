#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FDBOBMGCELP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKMBADKGEFB_EACCFLHNDLG_1_OFFSET UNITYSDK_OFFSET(0x1589FCD0)
#define GKMBADKGEFB_EACCFLHNDLG_OFFSET UNITYSDK_OFFSET(0x1589FC60)
#define GKMBADKGEFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKMBADKGEFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKMBADKGEFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2A80)
#define GKMBADKGEFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKMBADKGEFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2A70)
#define GKMBADKGEFB___INIT_OFFSET UNITYSDK_OFFSET(0x7E2A50)

inline static constexpr unsigned int GKMBADKGEFB_TypeDefinitionIndex = 12109;

struct alignas(8) GKMBADKGEFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBADKGEFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKMBADKGEFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FDBOBMGCELP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDBOBMGCELP&))((::PBYTE)hIl2Cpp + GKMBADKGEFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBADKGEFB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GKMBADKGEFB EACCFLHNDLG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKMBADKGEFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKMBADKGEFB_EACCFLHNDLG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMBADKGEFB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GKMBADKGEFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKMBADKGEFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKMBADKGEFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GKMBADKGEFB EACCFLHNDLG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKMBADKGEFB CCPFNEJPEPE)
	{
		return ((::GKMBADKGEFB(*)(::FlatBuffers::ByteBuffer*, ::GKMBADKGEFB))((::PBYTE)hIl2Cpp + GKMBADKGEFB_EACCFLHNDLG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
