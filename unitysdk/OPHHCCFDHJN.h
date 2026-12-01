#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FDCDLJJINGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPHHCCFDHJN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OPHHCCFDHJN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPHHCCFDHJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4BD0)
#define OPHHCCFDHJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPHHCCFDHJN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4C10)
#define OPHHCCFDHJN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4C20)
#define OPHHCCFDHJN_KBLIKKAODBL_1_OFFSET UNITYSDK_OFFSET(0x1DA2C140)
#define OPHHCCFDHJN_KBLIKKAODBL_OFFSET UNITYSDK_OFFSET(0x1DA2C0A0)
#define OPHHCCFDHJN___INIT_OFFSET UNITYSDK_OFFSET(0x8A4BB0)

inline static constexpr unsigned int OPHHCCFDHJN_TypeDefinitionIndex = 17113;

struct alignas(8) OPHHCCFDHJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHHCCFDHJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OPHHCCFDHJN KBLIKKAODBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPHHCCFDHJN CCPFNEJPEPE)
	{
		return ((::OPHHCCFDHJN(*)(::FlatBuffers::ByteBuffer*, ::OPHHCCFDHJN))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_KBLIKKAODBL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OPHHCCFDHJN KBLIKKAODBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPHHCCFDHJN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_KBLIKKAODBL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OPHHCCFDHJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPHHCCFDHJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FDCDLJJINGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDCDLJJINGH&))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FDCDLJJINGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDCDLJJINGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHHCCFDHJN_IGEMJOIFLJN_OFFSET))(this);
	}
};
