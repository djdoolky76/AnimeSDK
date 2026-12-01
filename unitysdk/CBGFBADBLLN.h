#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCOOMCGINPI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBGFBADBLLN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CBGFBADBLLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBGFBADBLLN_FIGADGHOPJA_1_OFFSET UNITYSDK_OFFSET(0x17970CF0)
#define CBGFBADBLLN_FIGADGHOPJA_OFFSET UNITYSDK_OFFSET(0x17970C50)
#define CBGFBADBLLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831000)
#define CBGFBADBLLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBGFBADBLLN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830FE0)
#define CBGFBADBLLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830FF0)
#define CBGFBADBLLN___INIT_OFFSET UNITYSDK_OFFSET(0x830FC0)

inline static constexpr unsigned int CBGFBADBLLN_TypeDefinitionIndex = 10347;

struct alignas(8) CBGFBADBLLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGFBADBLLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBGFBADBLLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BCOOMCGINPI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCOOMCGINPI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CBGFBADBLLN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCOOMCGINPI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCOOMCGINPI&))((::PBYTE)hIl2Cpp + CBGFBADBLLN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CBGFBADBLLN FIGADGHOPJA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBGFBADBLLN CCPFNEJPEPE)
	{
		return ((::CBGFBADBLLN(*)(::FlatBuffers::ByteBuffer*, ::CBGFBADBLLN))((::PBYTE)hIl2Cpp + CBGFBADBLLN_FIGADGHOPJA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CBGFBADBLLN FIGADGHOPJA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBGFBADBLLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBGFBADBLLN_FIGADGHOPJA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGFBADBLLN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGFBADBLLN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CBGFBADBLLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBGFBADBLLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBGFBADBLLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
