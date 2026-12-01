#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFGAGNHJDHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBEMOOOKMGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JBEMOOOKMGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBEMOOOKMGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6DF0)
#define JBEMOOOKMGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBEMOOOKMGJ_HJBEBBEIFKK_1_OFFSET UNITYSDK_OFFSET(0x14960DF0)
#define JBEMOOOKMGJ_HJBEBBEIFKK_OFFSET UNITYSDK_OFFSET(0x14960D50)
#define JBEMOOOKMGJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6DD0)
#define JBEMOOOKMGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6DE0)
#define JBEMOOOKMGJ___INIT_OFFSET UNITYSDK_OFFSET(0x7B6DB0)

inline static constexpr unsigned int JBEMOOOKMGJ_TypeDefinitionIndex = 9348;

struct alignas(8) JBEMOOOKMGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFGAGNHJDHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFGAGNHJDHP&))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HFGAGNHJDHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFGAGNHJDHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JBEMOOOKMGJ HJBEBBEIFKK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBEMOOOKMGJ CCPFNEJPEPE)
	{
		return ((::JBEMOOOKMGJ(*)(::FlatBuffers::ByteBuffer*, ::JBEMOOOKMGJ))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_HJBEBBEIFKK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JBEMOOOKMGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBEMOOOKMGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JBEMOOOKMGJ HJBEBBEIFKK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBEMOOOKMGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBEMOOOKMGJ_HJBEBBEIFKK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
