#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEFFACNOHEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEJMFDCDPLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FEJMFDCDPLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FEJMFDCDPLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F6A0)
#define FEJMFDCDPLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEJMFDCDPLD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F6E0)
#define FEJMFDCDPLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F690)
#define FEJMFDCDPLD_LFHCFMBOJBD_1_OFFSET UNITYSDK_OFFSET(0x17FA2EE0)
#define FEJMFDCDPLD_LFHCFMBOJBD_OFFSET UNITYSDK_OFFSET(0x17FA2DE0)
#define FEJMFDCDPLD___INIT_OFFSET UNITYSDK_OFFSET(0x83F670)

inline static constexpr unsigned int FEJMFDCDPLD_TypeDefinitionIndex = 13315;

struct alignas(8) FEJMFDCDPLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEJMFDCDPLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FEJMFDCDPLD LFHCFMBOJBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FEJMFDCDPLD CCPFNEJPEPE)
	{
		return ((::FEJMFDCDPLD(*)(::FlatBuffers::ByteBuffer*, ::FEJMFDCDPLD))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_LFHCFMBOJBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FEJMFDCDPLD LFHCFMBOJBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEJMFDCDPLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_LFHCFMBOJBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FEJMFDCDPLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEJMFDCDPLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEFFACNOHEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEFFACNOHEI&))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEFFACNOHEI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEFFACNOHEI&, ::System::Int32&))((::PBYTE)hIl2Cpp + FEJMFDCDPLD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
