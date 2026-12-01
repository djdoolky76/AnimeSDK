#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKINCMAHNBJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNKMJHBDGFE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNKMJHBDGFE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNKMJHBDGFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3A20)
#define JNKMJHBDGFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNKMJHBDGFE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3A10)
#define JNKMJHBDGFE_PHIFFIOHGOB_1_OFFSET UNITYSDK_OFFSET(0x158C5FC0)
#define JNKMJHBDGFE_PHIFFIOHGOB_OFFSET UNITYSDK_OFFSET(0x158C5F20)
#define JNKMJHBDGFE___INIT_OFFSET UNITYSDK_OFFSET(0x7E39F0)

inline static constexpr unsigned int JNKMJHBDGFE_TypeDefinitionIndex = 15478;

struct alignas(8) JNKMJHBDGFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNKMJHBDGFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JNKMJHBDGFE PHIFFIOHGOB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNKMJHBDGFE CCPFNEJPEPE)
	{
		return ((::JNKMJHBDGFE(*)(::FlatBuffers::ByteBuffer*, ::JNKMJHBDGFE))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_PHIFFIOHGOB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JNKMJHBDGFE PHIFFIOHGOB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNKMJHBDGFE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_PHIFFIOHGOB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKINCMAHNBJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKINCMAHNBJ&))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JNKMJHBDGFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNKMJHBDGFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNKMJHBDGFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
