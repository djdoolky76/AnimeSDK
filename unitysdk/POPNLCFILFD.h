#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNGHGKKCHCI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POPNLCFILFD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define POPNLCFILFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define POPNLCFILFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858E50)
#define POPNLCFILFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define POPNLCFILFD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858E30)
#define POPNLCFILFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858E40)
#define POPNLCFILFD_OFBBJIKOENH_1_OFFSET UNITYSDK_OFFSET(0x18C6C610)
#define POPNLCFILFD_OFBBJIKOENH_OFFSET UNITYSDK_OFFSET(0x18C6C5A0)
#define POPNLCFILFD___INIT_OFFSET UNITYSDK_OFFSET(0x858E10)

inline static constexpr unsigned int POPNLCFILFD_TypeDefinitionIndex = 10793;

struct alignas(8) POPNLCFILFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPNLCFILFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POPNLCFILFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::POPNLCFILFD OFBBJIKOENH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POPNLCFILFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POPNLCFILFD_OFBBJIKOENH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPNLCFILFD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::POPNLCFILFD OFBBJIKOENH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::POPNLCFILFD CCPFNEJPEPE)
	{
		return ((::POPNLCFILFD(*)(::FlatBuffers::ByteBuffer*, ::POPNLCFILFD))((::PBYTE)hIl2Cpp + POPNLCFILFD_OFBBJIKOENH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BNGHGKKCHCI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNGHGKKCHCI&))((::PBYTE)hIl2Cpp + POPNLCFILFD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BNGHGKKCHCI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNGHGKKCHCI&, ::System::Int32&))((::PBYTE)hIl2Cpp + POPNLCFILFD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPNLCFILFD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::POPNLCFILFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POPNLCFILFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POPNLCFILFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
