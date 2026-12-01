#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEEEOBIIEEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMLMOEJBNAA_CIMMLHCEDEO_1_OFFSET UNITYSDK_OFFSET(0x1D26EF90)
#define PMLMOEJBNAA_CIMMLHCEDEO_OFFSET UNITYSDK_OFFSET(0x1D26EF20)
#define PMLMOEJBNAA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMLMOEJBNAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMLMOEJBNAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89A280)
#define PMLMOEJBNAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMLMOEJBNAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89A2C0)
#define PMLMOEJBNAA___INIT_OFFSET UNITYSDK_OFFSET(0x89A260)

inline static constexpr unsigned int PMLMOEJBNAA_TypeDefinitionIndex = 13273;

struct alignas(8) PMLMOEJBNAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMLMOEJBNAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PMLMOEJBNAA CIMMLHCEDEO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMLMOEJBNAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_CIMMLHCEDEO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PMLMOEJBNAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMLMOEJBNAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MEEEOBIIEEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEEEOBIIEEN&))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PMLMOEJBNAA CIMMLHCEDEO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMLMOEJBNAA CCPFNEJPEPE)
	{
		return ((::PMLMOEJBNAA(*)(::FlatBuffers::ByteBuffer*, ::PMLMOEJBNAA))((::PBYTE)hIl2Cpp + PMLMOEJBNAA_CIMMLHCEDEO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
