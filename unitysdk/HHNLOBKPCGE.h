#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DFOGELNCFNA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHNLOBKPCGE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HHNLOBKPCGE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HHNLOBKPCGE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8214E0)
#define HHNLOBKPCGE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HHNLOBKPCGE_GIHPBPGCIIG_1_OFFSET UNITYSDK_OFFSET(0x1742B0D0)
#define HHNLOBKPCGE_GIHPBPGCIIG_OFFSET UNITYSDK_OFFSET(0x1742ADD0)
#define HHNLOBKPCGE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8214D0)
#define HHNLOBKPCGE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8214C0)
#define HHNLOBKPCGE___INIT_OFFSET UNITYSDK_OFFSET(0x8214A0)

inline static constexpr unsigned int HHNLOBKPCGE_TypeDefinitionIndex = 9313;

struct alignas(8) HHNLOBKPCGE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHNLOBKPCGE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HHNLOBKPCGE GIHPBPGCIIG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HHNLOBKPCGE CCPFNEJPEPE)
	{
		return ((::HHNLOBKPCGE(*)(::FlatBuffers::ByteBuffer*, ::HHNLOBKPCGE))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_GIHPBPGCIIG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DFOGELNCFNA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFOGELNCFNA&))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DFOGELNCFNA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFOGELNCFNA&, ::System::Int32&))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HHNLOBKPCGE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHNLOBKPCGE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HHNLOBKPCGE GIHPBPGCIIG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHNLOBKPCGE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHNLOBKPCGE_GIHPBPGCIIG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
