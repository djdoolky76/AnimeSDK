#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PEGIJFHNPLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJFKPKHONGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JJFKPKHONGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JJFKPKHONGN_FCCMBBAOBJG_1_OFFSET UNITYSDK_OFFSET(0x17444610)
#define JJFKPKHONGN_FCCMBBAOBJG_OFFSET UNITYSDK_OFFSET(0x17444510)
#define JJFKPKHONGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822090)
#define JJFKPKHONGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJFKPKHONGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8220D0)
#define JJFKPKHONGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822080)
#define JJFKPKHONGN___INIT_OFFSET UNITYSDK_OFFSET(0x822060)

inline static constexpr unsigned int JJFKPKHONGN_TypeDefinitionIndex = 11913;

struct alignas(8) JJFKPKHONGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFKPKHONGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJFKPKHONGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JJFKPKHONGN FCCMBBAOBJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JJFKPKHONGN CCPFNEJPEPE)
	{
		return ((::JJFKPKHONGN(*)(::FlatBuffers::ByteBuffer*, ::JJFKPKHONGN))((::PBYTE)hIl2Cpp + JJFKPKHONGN_FCCMBBAOBJG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFKPKHONGN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFKPKHONGN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JJFKPKHONGN FCCMBBAOBJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJFKPKHONGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJFKPKHONGN_FCCMBBAOBJG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PEGIJFHNPLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEGIJFHNPLC&))((::PBYTE)hIl2Cpp + JJFKPKHONGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JJFKPKHONGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJFKPKHONGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJFKPKHONGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 LBPELGNLGNO, ::System::Int32 JJGANCLCLCJ, ::PEGIJFHNPLC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::PEGIJFHNPLC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JJFKPKHONGN_IANIECCBACE_OFFSET))(this, LBPELGNLGNO, JJGANCLCLCJ, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
