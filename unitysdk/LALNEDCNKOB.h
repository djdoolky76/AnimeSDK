#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJMPJLLGCHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LALNEDCNKOB_BFOJFMBJIGN_1_OFFSET UNITYSDK_OFFSET(0x1825FAE0)
#define LALNEDCNKOB_BFOJFMBJIGN_OFFSET UNITYSDK_OFFSET(0x1825FA70)
#define LALNEDCNKOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LALNEDCNKOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LALNEDCNKOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849E10)
#define LALNEDCNKOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LALNEDCNKOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849E00)
#define LALNEDCNKOB___INIT_OFFSET UNITYSDK_OFFSET(0x849DE0)

inline static constexpr unsigned int LALNEDCNKOB_TypeDefinitionIndex = 11996;

struct alignas(8) LALNEDCNKOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALNEDCNKOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALNEDCNKOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALNEDCNKOB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALNEDCNKOB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LALNEDCNKOB BFOJFMBJIGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LALNEDCNKOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALNEDCNKOB_BFOJFMBJIGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LALNEDCNKOB BFOJFMBJIGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LALNEDCNKOB CCPFNEJPEPE)
	{
		return ((::LALNEDCNKOB(*)(::FlatBuffers::ByteBuffer*, ::LALNEDCNKOB))((::PBYTE)hIl2Cpp + LALNEDCNKOB_BFOJFMBJIGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJMPJLLGCHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJMPJLLGCHL&))((::PBYTE)hIl2Cpp + LALNEDCNKOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LALNEDCNKOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LALNEDCNKOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALNEDCNKOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
