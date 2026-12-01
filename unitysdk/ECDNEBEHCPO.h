#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENHBJIAJAHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ECDNEBEHCPO_DKKMLOACFKB_1_OFFSET UNITYSDK_OFFSET(0x17F95AC0)
#define ECDNEBEHCPO_DKKMLOACFKB_OFFSET UNITYSDK_OFFSET(0x17F95A50)
#define ECDNEBEHCPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ECDNEBEHCPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ECDNEBEHCPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F0F0)
#define ECDNEBEHCPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECDNEBEHCPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F0E0)
#define ECDNEBEHCPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F0D0)
#define ECDNEBEHCPO___INIT_OFFSET UNITYSDK_OFFSET(0x83F0B0)

inline static constexpr unsigned int ECDNEBEHCPO_TypeDefinitionIndex = 16875;

struct alignas(8) ECDNEBEHCPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECDNEBEHCPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENHBJIAJAHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENHBJIAJAHH&))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ENHBJIAJAHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENHBJIAJAHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ECDNEBEHCPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECDNEBEHCPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ECDNEBEHCPO DKKMLOACFKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECDNEBEHCPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_DKKMLOACFKB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ECDNEBEHCPO DKKMLOACFKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ECDNEBEHCPO CCPFNEJPEPE)
	{
		return ((::ECDNEBEHCPO(*)(::FlatBuffers::ByteBuffer*, ::ECDNEBEHCPO))((::PBYTE)hIl2Cpp + ECDNEBEHCPO_DKKMLOACFKB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
