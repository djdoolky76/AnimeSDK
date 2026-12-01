#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBHMLDIPDAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJDLFOEODCL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJDLFOEODCL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJDLFOEODCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835DD0)
#define DJDLFOEODCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJDLFOEODCL_GLNJDMGMLLD_1_OFFSET UNITYSDK_OFFSET(0x17AF3A70)
#define DJDLFOEODCL_GLNJDMGMLLD_OFFSET UNITYSDK_OFFSET(0x17AF3A00)
#define DJDLFOEODCL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x835E10)
#define DJDLFOEODCL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835DC0)
#define DJDLFOEODCL___INIT_OFFSET UNITYSDK_OFFSET(0x835DA0)

inline static constexpr unsigned int DJDLFOEODCL_TypeDefinitionIndex = 12307;

struct alignas(8) DJDLFOEODCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLFOEODCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJDLFOEODCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJDLFOEODCL GLNJDMGMLLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJDLFOEODCL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJDLFOEODCL_GLNJDMGMLLD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBHMLDIPDAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBHMLDIPDAM&))((::PBYTE)hIl2Cpp + DJDLFOEODCL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLFOEODCL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DJDLFOEODCL GLNJDMGMLLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJDLFOEODCL CCPFNEJPEPE)
	{
		return ((::DJDLFOEODCL(*)(::FlatBuffers::ByteBuffer*, ::DJDLFOEODCL))((::PBYTE)hIl2Cpp + DJDLFOEODCL_GLNJDMGMLLD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DJDLFOEODCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJDLFOEODCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJDLFOEODCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDLFOEODCL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KBHMLDIPDAM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBHMLDIPDAM&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJDLFOEODCL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
