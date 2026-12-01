#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IKBOKLAGGGB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONJOCKFEALN_BMOLCMICJBD_1_OFFSET UNITYSDK_OFFSET(0x1D80BE30)
#define ONJOCKFEALN_BMOLCMICJBD_OFFSET UNITYSDK_OFFSET(0x1D80BD90)
#define ONJOCKFEALN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONJOCKFEALN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONJOCKFEALN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FD30)
#define ONJOCKFEALN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONJOCKFEALN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FD10)
#define ONJOCKFEALN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FD20)
#define ONJOCKFEALN___INIT_OFFSET UNITYSDK_OFFSET(0x89FCF0)

inline static constexpr unsigned int ONJOCKFEALN_TypeDefinitionIndex = 13129;

struct alignas(8) ONJOCKFEALN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJOCKFEALN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJOCKFEALN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJOCKFEALN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IKBOKLAGGGB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKBOKLAGGGB&, ::System::Int32&))((::PBYTE)hIl2Cpp + ONJOCKFEALN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ONJOCKFEALN BMOLCMICJBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONJOCKFEALN CCPFNEJPEPE)
	{
		return ((::ONJOCKFEALN(*)(::FlatBuffers::ByteBuffer*, ::ONJOCKFEALN))((::PBYTE)hIl2Cpp + ONJOCKFEALN_BMOLCMICJBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJOCKFEALN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ONJOCKFEALN BMOLCMICJBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONJOCKFEALN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJOCKFEALN_BMOLCMICJBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IKBOKLAGGGB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKBOKLAGGGB&))((::PBYTE)hIl2Cpp + ONJOCKFEALN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ONJOCKFEALN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONJOCKFEALN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJOCKFEALN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
