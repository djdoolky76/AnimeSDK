#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKBBHJPJPIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPICHMGJFHH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPICHMGJFHH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPICHMGJFHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x967570)
#define PPICHMGJFHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPICHMGJFHH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x967560)
#define PPICHMGJFHH_PILCPCEKPFF_1_OFFSET UNITYSDK_OFFSET(0x1F7395C0)
#define PPICHMGJFHH_PILCPCEKPFF_OFFSET UNITYSDK_OFFSET(0x1F739520)
#define PPICHMGJFHH___INIT_OFFSET UNITYSDK_OFFSET(0x967540)

inline static constexpr unsigned int PPICHMGJFHH_TypeDefinitionIndex = 15479;

struct alignas(8) PPICHMGJFHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPICHMGJFHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPICHMGJFHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPICHMGJFHH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PPICHMGJFHH PILCPCEKPFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPICHMGJFHH CCPFNEJPEPE)
	{
		return ((::PPICHMGJFHH(*)(::FlatBuffers::ByteBuffer*, ::PPICHMGJFHH))((::PBYTE)hIl2Cpp + PPICHMGJFHH_PILCPCEKPFF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PPICHMGJFHH PILCPCEKPFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPICHMGJFHH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPICHMGJFHH_PILCPCEKPFF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPICHMGJFHH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKBBHJPJPIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKBBHJPJPIH&))((::PBYTE)hIl2Cpp + PPICHMGJFHH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PPICHMGJFHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPICHMGJFHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPICHMGJFHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
