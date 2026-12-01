#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBMLLJPJDJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JACJHKOJNEO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JACJHKOJNEO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JACJHKOJNEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8492F0)
#define JACJHKOJNEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JACJHKOJNEO_GPJLCDDKKFB_1_OFFSET UNITYSDK_OFFSET(0x18245F40)
#define JACJHKOJNEO_GPJLCDDKKFB_OFFSET UNITYSDK_OFFSET(0x18245D40)
#define JACJHKOJNEO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8492E0)
#define JACJHKOJNEO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8492D0)
#define JACJHKOJNEO___INIT_OFFSET UNITYSDK_OFFSET(0x8492B0)

inline static constexpr unsigned int JACJHKOJNEO_TypeDefinitionIndex = 14916;

struct alignas(8) JACJHKOJNEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACJHKOJNEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JACJHKOJNEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACJHKOJNEO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JBMLLJPJDJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBMLLJPJDJJ&))((::PBYTE)hIl2Cpp + JACJHKOJNEO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JACJHKOJNEO GPJLCDDKKFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JACJHKOJNEO CCPFNEJPEPE)
	{
		return ((::JACJHKOJNEO(*)(::FlatBuffers::ByteBuffer*, ::JACJHKOJNEO))((::PBYTE)hIl2Cpp + JACJHKOJNEO_GPJLCDDKKFB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JACJHKOJNEO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JBMLLJPJDJJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBMLLJPJDJJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + JACJHKOJNEO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JACJHKOJNEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JACJHKOJNEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JACJHKOJNEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JACJHKOJNEO GPJLCDDKKFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JACJHKOJNEO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JACJHKOJNEO_GPJLCDDKKFB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
