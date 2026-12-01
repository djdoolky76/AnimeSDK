#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJPGLNFCJHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNMJGBMFNID_AEKOLPNMJJI_1_OFFSET UNITYSDK_OFFSET(0x176F7A50)
#define HNMJGBMFNID_AEKOLPNMJJI_OFFSET UNITYSDK_OFFSET(0x176F79E0)
#define HNMJGBMFNID_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HNMJGBMFNID_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HNMJGBMFNID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828D40)
#define HNMJGBMFNID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNMJGBMFNID_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828D30)
#define HNMJGBMFNID___INIT_OFFSET UNITYSDK_OFFSET(0x828D10)

inline static constexpr unsigned int HNMJGBMFNID_TypeDefinitionIndex = 15923;

struct alignas(8) HNMJGBMFNID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNMJGBMFNID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNMJGBMFNID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJPGLNFCJHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJPGLNFCJHP&))((::PBYTE)hIl2Cpp + HNMJGBMFNID_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNMJGBMFNID_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HNMJGBMFNID AEKOLPNMJJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNMJGBMFNID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNMJGBMFNID_AEKOLPNMJJI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNMJGBMFNID_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HNMJGBMFNID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNMJGBMFNID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNMJGBMFNID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HNMJGBMFNID AEKOLPNMJJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HNMJGBMFNID CCPFNEJPEPE)
	{
		return ((::HNMJGBMFNID(*)(::FlatBuffers::ByteBuffer*, ::HNMJGBMFNID))((::PBYTE)hIl2Cpp + HNMJGBMFNID_AEKOLPNMJJI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
