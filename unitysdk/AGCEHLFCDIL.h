#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIIKDOMEPML.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGCEHLFCDIL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGCEHLFCDIL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGCEHLFCDIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862BF0)
#define AGCEHLFCDIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGCEHLFCDIL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862BE0)
#define AGCEHLFCDIL_LONKACPLHIC_1_OFFSET UNITYSDK_OFFSET(0x1900E110)
#define AGCEHLFCDIL_LONKACPLHIC_OFFSET UNITYSDK_OFFSET(0x1900DFD0)
#define AGCEHLFCDIL___INIT_OFFSET UNITYSDK_OFFSET(0x862BC0)

inline static constexpr unsigned int AGCEHLFCDIL_TypeDefinitionIndex = 10098;

struct alignas(8) AGCEHLFCDIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGCEHLFCDIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AGCEHLFCDIL LONKACPLHIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGCEHLFCDIL CCPFNEJPEPE)
	{
		return ((::AGCEHLFCDIL(*)(::FlatBuffers::ByteBuffer*, ::AGCEHLFCDIL))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_LONKACPLHIC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FIIKDOMEPML& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIIKDOMEPML&))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AGCEHLFCDIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGCEHLFCDIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AGCEHLFCDIL LONKACPLHIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGCEHLFCDIL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGCEHLFCDIL_LONKACPLHIC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
