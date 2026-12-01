#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FBOHCKADHAO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFOAGJLCDFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFOAGJLCDFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFOAGJLCDFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5890)
#define AFOAGJLCDFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFOAGJLCDFJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D5870)
#define AFOAGJLCDFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5880)
#define AFOAGJLCDFJ_OPLEDMPKIBF_1_OFFSET UNITYSDK_OFFSET(0x15331090)
#define AFOAGJLCDFJ_OPLEDMPKIBF_OFFSET UNITYSDK_OFFSET(0x15331020)
#define AFOAGJLCDFJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D5850)

inline static constexpr unsigned int AFOAGJLCDFJ_TypeDefinitionIndex = 14551;

struct alignas(8) AFOAGJLCDFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FBOHCKADHAO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBOHCKADHAO&, ::System::Int32&))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FBOHCKADHAO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FBOHCKADHAO&))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AFOAGJLCDFJ OPLEDMPKIBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFOAGJLCDFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_OPLEDMPKIBF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AFOAGJLCDFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFOAGJLCDFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AFOAGJLCDFJ OPLEDMPKIBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFOAGJLCDFJ CCPFNEJPEPE)
	{
		return ((::AFOAGJLCDFJ(*)(::FlatBuffers::ByteBuffer*, ::AFOAGJLCDFJ))((::PBYTE)hIl2Cpp + AFOAGJLCDFJ_OPLEDMPKIBF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
