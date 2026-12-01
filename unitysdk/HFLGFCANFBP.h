#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLIHFKCEGHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFLGFCANFBP_DEMBFHJAENI_1_OFFSET UNITYSDK_OFFSET(0x141C82C0)
#define HFLGFCANFBP_DEMBFHJAENI_OFFSET UNITYSDK_OFFSET(0x141C8250)
#define HFLGFCANFBP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HFLGFCANFBP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HFLGFCANFBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79BC80)
#define HFLGFCANFBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFLGFCANFBP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79BC70)
#define HFLGFCANFBP___INIT_OFFSET UNITYSDK_OFFSET(0x79BC50)

inline static constexpr unsigned int HFLGFCANFBP_TypeDefinitionIndex = 16195;

struct alignas(8) HFLGFCANFBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLGFCANFBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFLGFCANFBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLIHFKCEGHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLIHFKCEGHP&))((::PBYTE)hIl2Cpp + HFLGFCANFBP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HFLGFCANFBP DEMBFHJAENI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFLGFCANFBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFLGFCANFBP_DEMBFHJAENI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HFLGFCANFBP DEMBFHJAENI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HFLGFCANFBP CCPFNEJPEPE)
	{
		return ((::HFLGFCANFBP(*)(::FlatBuffers::ByteBuffer*, ::HFLGFCANFBP))((::PBYTE)hIl2Cpp + HFLGFCANFBP_DEMBFHJAENI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLGFCANFBP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLGFCANFBP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HFLGFCANFBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFLGFCANFBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFLGFCANFBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
