#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMAJDODFOBK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCFOHPHMPEB_BFCJBDHMCGO_1_OFFSET UNITYSDK_OFFSET(0x14975110)
#define LCFOHPHMPEB_BFCJBDHMCGO_OFFSET UNITYSDK_OFFSET(0x149750B0)
#define LCFOHPHMPEB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LCFOHPHMPEB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LCFOHPHMPEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7CB0)
#define LCFOHPHMPEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCFOHPHMPEB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7CF0)
#define LCFOHPHMPEB___INIT_OFFSET UNITYSDK_OFFSET(0x7B7C90)

inline static constexpr unsigned int LCFOHPHMPEB_TypeDefinitionIndex = 10555;

struct alignas(8) LCFOHPHMPEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCFOHPHMPEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LCFOHPHMPEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCFOHPHMPEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LCFOHPHMPEB BFCJBDHMCGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LCFOHPHMPEB CCPFNEJPEPE)
	{
		return ((::LCFOHPHMPEB(*)(::FlatBuffers::ByteBuffer*, ::LCFOHPHMPEB))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_BFCJBDHMCGO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LCFOHPHMPEB BFCJBDHMCGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCFOHPHMPEB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_BFCJBDHMCGO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMAJDODFOBK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMAJDODFOBK&))((::PBYTE)hIl2Cpp + LCFOHPHMPEB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
