#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNBIOGKFFNA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJHMAIDHKOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EJHMAIDHKOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EJHMAIDHKOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABA50)
#define EJHMAIDHKOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJHMAIDHKOB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7ABA40)
#define EJHMAIDHKOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABA90)
#define EJHMAIDHKOB_LAOAABCBKGK_1_OFFSET UNITYSDK_OFFSET(0x145AC790)
#define EJHMAIDHKOB_LAOAABCBKGK_OFFSET UNITYSDK_OFFSET(0x145AC6F0)
#define EJHMAIDHKOB___INIT_OFFSET UNITYSDK_OFFSET(0x7ABA20)

inline static constexpr unsigned int EJHMAIDHKOB_TypeDefinitionIndex = 10482;

struct alignas(8) EJHMAIDHKOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJHMAIDHKOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EJHMAIDHKOB LAOAABCBKGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EJHMAIDHKOB CCPFNEJPEPE)
	{
		return ((::EJHMAIDHKOB(*)(::FlatBuffers::ByteBuffer*, ::EJHMAIDHKOB))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_LAOAABCBKGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EJHMAIDHKOB LAOAABCBKGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJHMAIDHKOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_LAOAABCBKGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HNBIOGKFFNA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNBIOGKFFNA&, ::System::Int32&))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EJHMAIDHKOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJHMAIDHKOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNBIOGKFFNA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNBIOGKFFNA&))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHMAIDHKOB_IGEMJOIFLJN_OFFSET))(this);
	}
};
