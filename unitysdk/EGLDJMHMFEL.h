#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNOADPPOGDE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGLDJMHMFEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EGLDJMHMFEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EGLDJMHMFEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB920)
#define EGLDJMHMFEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGLDJMHMFEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB910)
#define EGLDJMHMFEL_OMGINOBAOEE_1_OFFSET UNITYSDK_OFFSET(0x145AB190)
#define EGLDJMHMFEL_OMGINOBAOEE_OFFSET UNITYSDK_OFFSET(0x145AB120)
#define EGLDJMHMFEL___INIT_OFFSET UNITYSDK_OFFSET(0x7AB8F0)

inline static constexpr unsigned int EGLDJMHMFEL_TypeDefinitionIndex = 16337;

struct alignas(8) EGLDJMHMFEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGLDJMHMFEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EGLDJMHMFEL OMGINOBAOEE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGLDJMHMFEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_OMGINOBAOEE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNOADPPOGDE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNOADPPOGDE&))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EGLDJMHMFEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGLDJMHMFEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EGLDJMHMFEL OMGINOBAOEE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EGLDJMHMFEL CCPFNEJPEPE)
	{
		return ((::EGLDJMHMFEL(*)(::FlatBuffers::ByteBuffer*, ::EGLDJMHMFEL))((::PBYTE)hIl2Cpp + EGLDJMHMFEL_OMGINOBAOEE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
