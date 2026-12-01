#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLAGHIMINLL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKMBCCOMGHB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKMBCCOMGHB_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x92D4F0)
#define OKMBCCOMGHB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D4B0)
#define OKMBCCOMGHB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKMBCCOMGHB_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define OKMBCCOMGHB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D4A0)
#define OKMBCCOMGHB_LDIGMNGBJNN_1_OFFSET UNITYSDK_OFFSET(0x1E7BC8B0)
#define OKMBCCOMGHB_LDIGMNGBJNN_OFFSET UNITYSDK_OFFSET(0x1E7BC840)
#define OKMBCCOMGHB___INIT_OFFSET UNITYSDK_OFFSET(0x92D480)

inline static constexpr unsigned int OKMBCCOMGHB_TypeDefinitionIndex = 10927;

struct alignas(8) OKMBCCOMGHB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMBCCOMGHB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OKMBCCOMGHB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMBCCOMGHB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKMBCCOMGHB LDIGMNGBJNN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMBCCOMGHB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_LDIGMNGBJNN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKMBCCOMGHB LDIGMNGBJNN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKMBCCOMGHB CCPFNEJPEPE)
	{
		return ((::OKMBCCOMGHB(*)(::FlatBuffers::ByteBuffer*, ::OKMBCCOMGHB))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_LDIGMNGBJNN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::JLAGHIMINLL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::JLAGHIMINLL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Nullable_1<::JLAGHIMINLL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::JLAGHIMINLL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKMBCCOMGHB_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};
