#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NGKPMGGPNNA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIKIBDNNCFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIKIBDNNCFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIKIBDNNCFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E650)
#define BIKIBDNNCFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIKIBDNNCFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E640)
#define BIKIBDNNCFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E630)
#define BIKIBDNNCFN_JMNOMGJOFBB_1_OFFSET UNITYSDK_OFFSET(0x185F4200)
#define BIKIBDNNCFN_JMNOMGJOFBB_OFFSET UNITYSDK_OFFSET(0x185F40C0)
#define BIKIBDNNCFN___INIT_OFFSET UNITYSDK_OFFSET(0x84E610)

inline static constexpr unsigned int BIKIBDNNCFN_TypeDefinitionIndex = 16678;

struct alignas(8) BIKIBDNNCFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIKIBDNNCFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BIKIBDNNCFN JMNOMGJOFBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIKIBDNNCFN CCPFNEJPEPE)
	{
		return ((::BIKIBDNNCFN(*)(::FlatBuffers::ByteBuffer*, ::BIKIBDNNCFN))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_JMNOMGJOFBB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NGKPMGGPNNA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NGKPMGGPNNA&))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BIKIBDNNCFN JMNOMGJOFBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIKIBDNNCFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_JMNOMGJOFBB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NGKPMGGPNNA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NGKPMGGPNNA&, ::System::Int32&))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BIKIBDNNCFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIKIBDNNCFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIKIBDNNCFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
