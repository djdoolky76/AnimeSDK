#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONLFIPHMPLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFMJMDNHBDM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFMJMDNHBDM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFMJMDNHBDM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D79D0)
#define FFMJMDNHBDM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFMJMDNHBDM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D79C0)
#define FFMJMDNHBDM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7A10)
#define FFMJMDNHBDM_OKEJJKIENFN_1_OFFSET UNITYSDK_OFFSET(0x1536D770)
#define FFMJMDNHBDM_OKEJJKIENFN_OFFSET UNITYSDK_OFFSET(0x1536D670)
#define FFMJMDNHBDM___INIT_OFFSET UNITYSDK_OFFSET(0x7D79A0)

inline static constexpr unsigned int FFMJMDNHBDM_TypeDefinitionIndex = 12110;

struct alignas(8) FFMJMDNHBDM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFMJMDNHBDM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONLFIPHMPLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONLFIPHMPLC&))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONLFIPHMPLC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONLFIPHMPLC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FFMJMDNHBDM OKEJJKIENFN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFMJMDNHBDM CCPFNEJPEPE)
	{
		return ((::FFMJMDNHBDM(*)(::FlatBuffers::ByteBuffer*, ::FFMJMDNHBDM))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_OKEJJKIENFN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FFMJMDNHBDM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFMJMDNHBDM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FFMJMDNHBDM OKEJJKIENFN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFMJMDNHBDM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_OKEJJKIENFN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMJMDNHBDM_ELHEGLOJKPK_OFFSET))(this);
	}
};
