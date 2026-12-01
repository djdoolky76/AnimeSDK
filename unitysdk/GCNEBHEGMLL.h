#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LKEKCLEKPHD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCNEBHEGMLL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GCNEBHEGMLL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GCNEBHEGMLL_EOPGHELHDHJ_1_OFFSET UNITYSDK_OFFSET(0x17505E30)
#define GCNEBHEGMLL_EOPGHELHDHJ_OFFSET UNITYSDK_OFFSET(0x17505CF0)
#define GCNEBHEGMLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826C20)
#define GCNEBHEGMLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCNEBHEGMLL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x826C10)
#define GCNEBHEGMLL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826C00)
#define GCNEBHEGMLL___INIT_OFFSET UNITYSDK_OFFSET(0x826BE0)

inline static constexpr unsigned int GCNEBHEGMLL_TypeDefinitionIndex = 17748;

struct alignas(8) GCNEBHEGMLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCNEBHEGMLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GCNEBHEGMLL EOPGHELHDHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GCNEBHEGMLL CCPFNEJPEPE)
	{
		return ((::GCNEBHEGMLL(*)(::FlatBuffers::ByteBuffer*, ::GCNEBHEGMLL))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_EOPGHELHDHJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LKEKCLEKPHD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKEKCLEKPHD&))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GCNEBHEGMLL EOPGHELHDHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCNEBHEGMLL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_EOPGHELHDHJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LKEKCLEKPHD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKEKCLEKPHD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GCNEBHEGMLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCNEBHEGMLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCNEBHEGMLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
