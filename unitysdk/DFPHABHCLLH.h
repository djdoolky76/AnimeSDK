#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFPHABHCLLH_CILHCMPHGMC_1_OFFSET UNITYSDK_OFFSET(0x17F8ED20)
#define DFPHABHCLLH_CILHCMPHGMC_OFFSET UNITYSDK_OFFSET(0x17F8ECB0)
#define DFPHABHCLLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFPHABHCLLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83EA50)
#define DFPHABHCLLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFPHABHCLLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83EA40)
#define DFPHABHCLLH___INIT_OFFSET UNITYSDK_OFFSET(0x83EA20)

inline static constexpr unsigned int DFPHABHCLLH_TypeDefinitionIndex = 13030;

struct alignas(8) DFPHABHCLLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPHABHCLLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFPHABHCLLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPHABHCLLH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DFPHABHCLLH CILHCMPHGMC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFPHABHCLLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFPHABHCLLH_CILHCMPHGMC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DFPHABHCLLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFPHABHCLLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFPHABHCLLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DFPHABHCLLH CILHCMPHGMC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFPHABHCLLH CCPFNEJPEPE)
	{
		return ((::DFPHABHCLLH(*)(::FlatBuffers::ByteBuffer*, ::DFPHABHCLLH))((::PBYTE)hIl2Cpp + DFPHABHCLLH_CILHCMPHGMC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPHABHCLLH_ELHEGLOJKPK_OFFSET))(this);
	}
};
