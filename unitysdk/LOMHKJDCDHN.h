#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LOOECPFNNGF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOMHKJDCDHN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LOMHKJDCDHN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LOMHKJDCDHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89B870)
#define LOMHKJDCDHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOMHKJDCDHN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89B850)
#define LOMHKJDCDHN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89B860)
#define LOMHKJDCDHN_MEOGAOHCMEK_1_OFFSET UNITYSDK_OFFSET(0x1D52CD20)
#define LOMHKJDCDHN_MEOGAOHCMEK_OFFSET UNITYSDK_OFFSET(0x1D52CC80)
#define LOMHKJDCDHN___INIT_OFFSET UNITYSDK_OFFSET(0x89B830)

inline static constexpr unsigned int LOMHKJDCDHN_TypeDefinitionIndex = 10229;

struct alignas(8) LOMHKJDCDHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMHKJDCDHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LOMHKJDCDHN MEOGAOHCMEK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LOMHKJDCDHN CCPFNEJPEPE)
	{
		return ((::LOMHKJDCDHN(*)(::FlatBuffers::ByteBuffer*, ::LOMHKJDCDHN))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_MEOGAOHCMEK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LOMHKJDCDHN MEOGAOHCMEK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOMHKJDCDHN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_MEOGAOHCMEK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LOOECPFNNGF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOOECPFNNGF&))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LOOECPFNNGF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOOECPFNNGF&, ::System::Int32&))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LOMHKJDCDHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOMHKJDCDHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMHKJDCDHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
