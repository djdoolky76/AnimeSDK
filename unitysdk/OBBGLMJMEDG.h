#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMHOLGGAMJE.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBBGLMJMEDG_ECLBDNHBHPH_1_OFFSET UNITYSDK_OFFSET(0x1808E120)
#define OBBGLMJMEDG_ECLBDNHBHPH_OFFSET UNITYSDK_OFFSET(0x1808E0B0)
#define OBBGLMJMEDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBBGLMJMEDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844050)
#define OBBGLMJMEDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBBGLMJMEDG_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define OBBGLMJMEDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844040)
#define OBBGLMJMEDG___INIT_OFFSET UNITYSDK_OFFSET(0x844020)

inline static constexpr unsigned int OBBGLMJMEDG_TypeDefinitionIndex = 12948;

struct alignas(8) OBBGLMJMEDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBGLMJMEDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::KMHOLGGAMJE> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KMHOLGGAMJE>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OBBGLMJMEDG ECLBDNHBHPH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBBGLMJMEDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_ECLBDNHBHPH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OBBGLMJMEDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBBGLMJMEDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBBGLMJMEDG ECLBDNHBHPH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OBBGLMJMEDG CCPFNEJPEPE)
	{
		return ((::OBBGLMJMEDG(*)(::FlatBuffers::ByteBuffer*, ::OBBGLMJMEDG))((::PBYTE)hIl2Cpp + OBBGLMJMEDG_ECLBDNHBHPH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
