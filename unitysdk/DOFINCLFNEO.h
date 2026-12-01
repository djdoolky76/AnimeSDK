#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HMIKDMMNCJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DOFINCLFNEO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DOFINCLFNEO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DOFINCLFNEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87BFF0)
#define DOFINCLFNEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DOFINCLFNEO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87BFD0)
#define DOFINCLFNEO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87BFE0)
#define DOFINCLFNEO_JOPIBCPGELH_1_OFFSET UNITYSDK_OFFSET(0x1A6BC130)
#define DOFINCLFNEO_JOPIBCPGELH_OFFSET UNITYSDK_OFFSET(0x1A6BC090)
#define DOFINCLFNEO___INIT_OFFSET UNITYSDK_OFFSET(0x87BFB0)

inline static constexpr unsigned int DOFINCLFNEO_TypeDefinitionIndex = 15015;

struct alignas(8) DOFINCLFNEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFINCLFNEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOFINCLFNEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFINCLFNEO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HMIKDMMNCJO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMIKDMMNCJO&, ::System::Int32&))((::PBYTE)hIl2Cpp + DOFINCLFNEO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HMIKDMMNCJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMIKDMMNCJO&))((::PBYTE)hIl2Cpp + DOFINCLFNEO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DOFINCLFNEO JOPIBCPGELH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DOFINCLFNEO CCPFNEJPEPE)
	{
		return ((::DOFINCLFNEO(*)(::FlatBuffers::ByteBuffer*, ::DOFINCLFNEO))((::PBYTE)hIl2Cpp + DOFINCLFNEO_JOPIBCPGELH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DOFINCLFNEO JOPIBCPGELH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOFINCLFNEO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOFINCLFNEO_JOPIBCPGELH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFINCLFNEO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DOFINCLFNEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOFINCLFNEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOFINCLFNEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
