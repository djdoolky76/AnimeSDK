#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GAFICAILMJN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJEBONIIOMB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IJEBONIIOMB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IJEBONIIOMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3410)
#define IJEBONIIOMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IJEBONIIOMB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E33F0)
#define IJEBONIIOMB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3400)
#define IJEBONIIOMB_KGLNKHFKAMH_1_OFFSET UNITYSDK_OFFSET(0x158B6540)
#define IJEBONIIOMB_KGLNKHFKAMH_OFFSET UNITYSDK_OFFSET(0x158B64D0)
#define IJEBONIIOMB___INIT_OFFSET UNITYSDK_OFFSET(0x7E33D0)

inline static constexpr unsigned int IJEBONIIOMB_TypeDefinitionIndex = 11233;

struct alignas(8) IJEBONIIOMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEBONIIOMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJEBONIIOMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IJEBONIIOMB KGLNKHFKAMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJEBONIIOMB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJEBONIIOMB_KGLNKHFKAMH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GAFICAILMJN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAFICAILMJN&, ::System::Int32&))((::PBYTE)hIl2Cpp + IJEBONIIOMB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GAFICAILMJN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAFICAILMJN&))((::PBYTE)hIl2Cpp + IJEBONIIOMB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IJEBONIIOMB KGLNKHFKAMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IJEBONIIOMB CCPFNEJPEPE)
	{
		return ((::IJEBONIIOMB(*)(::FlatBuffers::ByteBuffer*, ::IJEBONIIOMB))((::PBYTE)hIl2Cpp + IJEBONIIOMB_KGLNKHFKAMH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEBONIIOMB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEBONIIOMB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IJEBONIIOMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJEBONIIOMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJEBONIIOMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
