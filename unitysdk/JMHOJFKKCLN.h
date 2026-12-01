#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHFPNDNJBNJ.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMHOJFKKCLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMHOJFKKCLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822170)
#define JMHOJFKKCLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMHOJFKKCLN_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define JMHOJFKKCLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822160)
#define JMHOJFKKCLN_NGGMPNJBPND_1_OFFSET UNITYSDK_OFFSET(0x174463E0)
#define JMHOJFKKCLN_NGGMPNJBPND_OFFSET UNITYSDK_OFFSET(0x17446370)
#define JMHOJFKKCLN___INIT_OFFSET UNITYSDK_OFFSET(0x822140)

inline static constexpr unsigned int JMHOJFKKCLN_TypeDefinitionIndex = 15591;

struct alignas(8) JMHOJFKKCLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMHOJFKKCLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JMHOJFKKCLN NGGMPNJBPND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMHOJFKKCLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_NGGMPNJBPND_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JMHOJFKKCLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMHOJFKKCLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMHOJFKKCLN NGGMPNJBPND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMHOJFKKCLN CCPFNEJPEPE)
	{
		return ((::JMHOJFKKCLN(*)(::FlatBuffers::ByteBuffer*, ::JMHOJFKKCLN))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_NGGMPNJBPND_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::AHFPNDNJBNJ> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::AHFPNDNJBNJ>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHOJFKKCLN_ELHEGLOJKPK_OFFSET))(this);
	}
};
