#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BBILHEDDFNH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKDLCOMHKIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HKDLCOMHKIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKDLCOMHKIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848C20)
#define HKDLCOMHKIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKDLCOMHKIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848C60)
#define HKDLCOMHKIF_PBDCBFCOELC_1_OFFSET UNITYSDK_OFFSET(0x18231EA0)
#define HKDLCOMHKIF_PBDCBFCOELC_OFFSET UNITYSDK_OFFSET(0x18231E30)
#define HKDLCOMHKIF___INIT_OFFSET UNITYSDK_OFFSET(0x848C00)

inline static constexpr unsigned int HKDLCOMHKIF_TypeDefinitionIndex = 12639;

struct alignas(8) HKDLCOMHKIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKDLCOMHKIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HKDLCOMHKIF PBDCBFCOELC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKDLCOMHKIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_PBDCBFCOELC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HKDLCOMHKIF PBDCBFCOELC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKDLCOMHKIF CCPFNEJPEPE)
	{
		return ((::HKDLCOMHKIF(*)(::FlatBuffers::ByteBuffer*, ::HKDLCOMHKIF))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_PBDCBFCOELC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HKDLCOMHKIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKDLCOMHKIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BBILHEDDFNH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBILHEDDFNH&))((::PBYTE)hIl2Cpp + HKDLCOMHKIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
