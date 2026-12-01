#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ABHPPMCCNDO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFAMAKENKLL_DIPDOLMKIAB_1_OFFSET UNITYSDK_OFFSET(0x16C166B0)
#define FFAMAKENKLL_DIPDOLMKIAB_OFFSET UNITYSDK_OFFSET(0x16C164B0)
#define FFAMAKENKLL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFAMAKENKLL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFAMAKENKLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811120)
#define FFAMAKENKLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFAMAKENKLL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811110)
#define FFAMAKENKLL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811100)
#define FFAMAKENKLL___INIT_OFFSET UNITYSDK_OFFSET(0x8110E0)

inline static constexpr unsigned int FFAMAKENKLL_TypeDefinitionIndex = 16558;

struct alignas(8) FFAMAKENKLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAMAKENKLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFAMAKENKLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAMAKENKLL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ABHPPMCCNDO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ABHPPMCCNDO&))((::PBYTE)hIl2Cpp + FFAMAKENKLL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FFAMAKENKLL DIPDOLMKIAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFAMAKENKLL CCPFNEJPEPE)
	{
		return ((::FFAMAKENKLL(*)(::FlatBuffers::ByteBuffer*, ::FFAMAKENKLL))((::PBYTE)hIl2Cpp + FFAMAKENKLL_DIPDOLMKIAB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ABHPPMCCNDO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ABHPPMCCNDO&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFAMAKENKLL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAMAKENKLL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FFAMAKENKLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFAMAKENKLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFAMAKENKLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FFAMAKENKLL DIPDOLMKIAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFAMAKENKLL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFAMAKENKLL_DIPDOLMKIAB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
