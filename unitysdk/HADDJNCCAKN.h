#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DMEJGNCGLAG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HADDJNCCAKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HADDJNCCAKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HADDJNCCAKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x851D30)
#define HADDJNCCAKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HADDJNCCAKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x851D70)
#define HADDJNCCAKN_OOIHKJFNNIJ_1_OFFSET UNITYSDK_OFFSET(0x188F03C0)
#define HADDJNCCAKN_OOIHKJFNNIJ_OFFSET UNITYSDK_OFFSET(0x188F0350)
#define HADDJNCCAKN___INIT_OFFSET UNITYSDK_OFFSET(0x851D10)

inline static constexpr unsigned int HADDJNCCAKN_TypeDefinitionIndex = 13609;

struct alignas(8) HADDJNCCAKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HADDJNCCAKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HADDJNCCAKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HADDJNCCAKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HADDJNCCAKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HADDJNCCAKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HADDJNCCAKN OOIHKJFNNIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HADDJNCCAKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HADDJNCCAKN_OOIHKJFNNIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HADDJNCCAKN OOIHKJFNNIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HADDJNCCAKN CCPFNEJPEPE)
	{
		return ((::HADDJNCCAKN(*)(::FlatBuffers::ByteBuffer*, ::HADDJNCCAKN))((::PBYTE)hIl2Cpp + HADDJNCCAKN_OOIHKJFNNIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HADDJNCCAKN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DMEJGNCGLAG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMEJGNCGLAG&))((::PBYTE)hIl2Cpp + HADDJNCCAKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HADDJNCCAKN_IGEMJOIFLJN_OFFSET))(this);
	}
};
