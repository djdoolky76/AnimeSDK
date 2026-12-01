#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJBJNHGIMMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMAGLELFLKC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMAGLELFLKC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMAGLELFLKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858C50)
#define PMAGLELFLKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMAGLELFLKC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858C40)
#define PMAGLELFLKC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858C30)
#define PMAGLELFLKC_OGPFOIFKFPL_1_OFFSET UNITYSDK_OFFSET(0x18C697A0)
#define PMAGLELFLKC_OGPFOIFKFPL_OFFSET UNITYSDK_OFFSET(0x18C69730)
#define PMAGLELFLKC___INIT_OFFSET UNITYSDK_OFFSET(0x858C10)

inline static constexpr unsigned int PMAGLELFLKC_TypeDefinitionIndex = 9539;

struct alignas(8) PMAGLELFLKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAGLELFLKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMAGLELFLKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PMAGLELFLKC OGPFOIFKFPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMAGLELFLKC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMAGLELFLKC_OGPFOIFKFPL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PMAGLELFLKC OGPFOIFKFPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMAGLELFLKC CCPFNEJPEPE)
	{
		return ((::PMAGLELFLKC(*)(::FlatBuffers::ByteBuffer*, ::PMAGLELFLKC))((::PBYTE)hIl2Cpp + PMAGLELFLKC_OGPFOIFKFPL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAGLELFLKC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJBJNHGIMMM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJBJNHGIMMM&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMAGLELFLKC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJBJNHGIMMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJBJNHGIMMM&))((::PBYTE)hIl2Cpp + PMAGLELFLKC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PMAGLELFLKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMAGLELFLKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMAGLELFLKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAGLELFLKC_ELHEGLOJKPK_OFFSET))(this);
	}
};
