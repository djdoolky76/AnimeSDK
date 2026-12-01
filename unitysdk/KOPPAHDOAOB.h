#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGMNLHLKOKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KOPPAHDOAOB_DMPDLFPHBND_1_OFFSET UNITYSDK_OFFSET(0x1771F640)
#define KOPPAHDOAOB_DMPDLFPHBND_OFFSET UNITYSDK_OFFSET(0x1771F5A0)
#define KOPPAHDOAOB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KOPPAHDOAOB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KOPPAHDOAOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A210)
#define KOPPAHDOAOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KOPPAHDOAOB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A250)
#define KOPPAHDOAOB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A200)
#define KOPPAHDOAOB___INIT_OFFSET UNITYSDK_OFFSET(0x82A1E0)

inline static constexpr unsigned int KOPPAHDOAOB_TypeDefinitionIndex = 11598;

struct alignas(8) KOPPAHDOAOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOPPAHDOAOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KOPPAHDOAOB DMPDLFPHBND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KOPPAHDOAOB CCPFNEJPEPE)
	{
		return ((::KOPPAHDOAOB(*)(::FlatBuffers::ByteBuffer*, ::KOPPAHDOAOB))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_DMPDLFPHBND_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KOPPAHDOAOB DMPDLFPHBND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOPPAHDOAOB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_DMPDLFPHBND_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGMNLHLKOKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGMNLHLKOKO&))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KOPPAHDOAOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOPPAHDOAOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JGMNLHLKOKO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGMNLHLKOKO&, ::System::Int32&))((::PBYTE)hIl2Cpp + KOPPAHDOAOB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
