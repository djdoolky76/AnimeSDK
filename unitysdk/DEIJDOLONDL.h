#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FLAPGBGAOJP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEIJDOLONDL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEIJDOLONDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEIJDOLONDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8353F0)
#define DEIJDOLONDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEIJDOLONDL_HLHCIHGGGKB_1_OFFSET UNITYSDK_OFFSET(0x17AEF130)
#define DEIJDOLONDL_HLHCIHGGGKB_OFFSET UNITYSDK_OFFSET(0x17AEF090)
#define DEIJDOLONDL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8353E0)
#define DEIJDOLONDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835430)
#define DEIJDOLONDL___INIT_OFFSET UNITYSDK_OFFSET(0x8353C0)

inline static constexpr unsigned int DEIJDOLONDL_TypeDefinitionIndex = 16579;

struct alignas(8) DEIJDOLONDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIJDOLONDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEIJDOLONDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DEIJDOLONDL HLHCIHGGGKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEIJDOLONDL CCPFNEJPEPE)
	{
		return ((::DEIJDOLONDL(*)(::FlatBuffers::ByteBuffer*, ::DEIJDOLONDL))((::PBYTE)hIl2Cpp + DEIJDOLONDL_HLHCIHGGGKB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DEIJDOLONDL HLHCIHGGGKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEIJDOLONDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEIJDOLONDL_HLHCIHGGGKB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FLAPGBGAOJP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLAPGBGAOJP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEIJDOLONDL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIJDOLONDL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DEIJDOLONDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEIJDOLONDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEIJDOLONDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FLAPGBGAOJP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FLAPGBGAOJP&))((::PBYTE)hIl2Cpp + DEIJDOLONDL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIJDOLONDL_IGEMJOIFLJN_OFFSET))(this);
	}
};
