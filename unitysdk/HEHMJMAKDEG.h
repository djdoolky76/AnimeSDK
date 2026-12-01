#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOPJGNOGODE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEHMJMAKDEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HEHMJMAKDEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HEHMJMAKDEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B66C0)
#define HEHMJMAKDEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEHMJMAKDEG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6710)
#define HEHMJMAKDEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6700)
#define HEHMJMAKDEG_NOIKMEEPNGD_1_OFFSET UNITYSDK_OFFSET(0x1494DFA0)
#define HEHMJMAKDEG_NOIKMEEPNGD_OFFSET UNITYSDK_OFFSET(0x1494DF40)
#define HEHMJMAKDEG___INIT_OFFSET UNITYSDK_OFFSET(0x7B66A0)

inline static constexpr unsigned int HEHMJMAKDEG_TypeDefinitionIndex = 14267;

struct alignas(8) HEHMJMAKDEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHMJMAKDEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HEHMJMAKDEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEHMJMAKDEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOPJGNOGODE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOPJGNOGODE&, ::System::Int32&))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HEHMJMAKDEG NOIKMEEPNGD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HEHMJMAKDEG CCPFNEJPEPE)
	{
		return ((::HEHMJMAKDEG(*)(::FlatBuffers::ByteBuffer*, ::HEHMJMAKDEG))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_NOIKMEEPNGD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HEHMJMAKDEG NOIKMEEPNGD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEHMJMAKDEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_NOIKMEEPNGD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOPJGNOGODE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOPJGNOGODE&))((::PBYTE)hIl2Cpp + HEHMJMAKDEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
