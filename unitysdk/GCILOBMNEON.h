#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCILOBMNEON_AAMAALAFHGP_1_OFFSET UNITYSDK_OFFSET(0x18D2D360)
#define GCILOBMNEON_AAMAALAFHGP_OFFSET UNITYSDK_OFFSET(0x18D2D260)
#define GCILOBMNEON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GCILOBMNEON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C260)
#define GCILOBMNEON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCILOBMNEON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C250)
#define GCILOBMNEON___INIT_OFFSET UNITYSDK_OFFSET(0x85C230)

inline static constexpr unsigned int GCILOBMNEON_TypeDefinitionIndex = 15969;

struct alignas(8) GCILOBMNEON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCILOBMNEON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCILOBMNEON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GCILOBMNEON AAMAALAFHGP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GCILOBMNEON CCPFNEJPEPE)
	{
		return ((::GCILOBMNEON(*)(::FlatBuffers::ByteBuffer*, ::GCILOBMNEON))((::PBYTE)hIl2Cpp + GCILOBMNEON_AAMAALAFHGP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCILOBMNEON_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GCILOBMNEON AAMAALAFHGP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCILOBMNEON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCILOBMNEON_AAMAALAFHGP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCILOBMNEON_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GCILOBMNEON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCILOBMNEON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCILOBMNEON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
