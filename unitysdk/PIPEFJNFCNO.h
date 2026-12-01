#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLFKGKCAEJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIPEFJNFCNO_EAGLJIIGPJH_1_OFFSET UNITYSDK_OFFSET(0x1AB98520)
#define PIPEFJNFCNO_EAGLJIIGPJH_OFFSET UNITYSDK_OFFSET(0x1AB98480)
#define PIPEFJNFCNO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PIPEFJNFCNO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIPEFJNFCNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F770)
#define PIPEFJNFCNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIPEFJNFCNO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F760)
#define PIPEFJNFCNO___INIT_OFFSET UNITYSDK_OFFSET(0x87F740)

inline static constexpr unsigned int PIPEFJNFCNO_TypeDefinitionIndex = 10028;

struct alignas(8) PIPEFJNFCNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIPEFJNFCNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PIPEFJNFCNO EAGLJIIGPJH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIPEFJNFCNO CCPFNEJPEPE)
	{
		return ((::PIPEFJNFCNO(*)(::FlatBuffers::ByteBuffer*, ::PIPEFJNFCNO))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_EAGLJIIGPJH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PIPEFJNFCNO EAGLJIIGPJH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIPEFJNFCNO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_EAGLJIIGPJH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PIPEFJNFCNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIPEFJNFCNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FLFKGKCAEJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLFKGKCAEJO&))((::PBYTE)hIl2Cpp + PIPEFJNFCNO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
