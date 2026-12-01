#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBMEMPKDKGF_DJEGONABEMN_1_OFFSET UNITYSDK_OFFSET(0x1BB73AE0)
#define LBMEMPKDKGF_DJEGONABEMN_OFFSET UNITYSDK_OFFSET(0x1BB739E0)
#define LBMEMPKDKGF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LBMEMPKDKGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886750)
#define LBMEMPKDKGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBMEMPKDKGF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886790)
#define LBMEMPKDKGF___INIT_OFFSET UNITYSDK_OFFSET(0x886730)

inline static constexpr unsigned int LBMEMPKDKGF_TypeDefinitionIndex = 17538;

struct alignas(8) LBMEMPKDKGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMEMPKDKGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBMEMPKDKGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LBMEMPKDKGF DJEGONABEMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LBMEMPKDKGF CCPFNEJPEPE)
	{
		return ((::LBMEMPKDKGF(*)(::FlatBuffers::ByteBuffer*, ::LBMEMPKDKGF))((::PBYTE)hIl2Cpp + LBMEMPKDKGF_DJEGONABEMN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LBMEMPKDKGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBMEMPKDKGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBMEMPKDKGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMEMPKDKGF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LBMEMPKDKGF DJEGONABEMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBMEMPKDKGF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBMEMPKDKGF_DJEGONABEMN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMEMPKDKGF_IGEMJOIFLJN_OFFSET))(this);
	}
};
