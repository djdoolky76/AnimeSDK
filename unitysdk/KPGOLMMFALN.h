#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKAAICFGCGL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPGOLMMFALN_DLGKOBNJNIG_1_OFFSET UNITYSDK_OFFSET(0x178336D0)
#define KPGOLMMFALN_DLGKOBNJNIG_OFFSET UNITYSDK_OFFSET(0x17833570)
#define KPGOLMMFALN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KPGOLMMFALN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPGOLMMFALN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82E1C0)
#define KPGOLMMFALN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPGOLMMFALN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82E200)
#define KPGOLMMFALN___INIT_OFFSET UNITYSDK_OFFSET(0x82E1A0)

inline static constexpr unsigned int KPGOLMMFALN_TypeDefinitionIndex = 10293;

struct alignas(8) KPGOLMMFALN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGOLMMFALN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGOLMMFALN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KPGOLMMFALN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPGOLMMFALN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGOLMMFALN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KPGOLMMFALN DLGKOBNJNIG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPGOLMMFALN CCPFNEJPEPE)
	{
		return ((::KPGOLMMFALN(*)(::FlatBuffers::ByteBuffer*, ::KPGOLMMFALN))((::PBYTE)hIl2Cpp + KPGOLMMFALN_DLGKOBNJNIG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKAAICFGCGL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKAAICFGCGL&))((::PBYTE)hIl2Cpp + KPGOLMMFALN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGOLMMFALN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KPGOLMMFALN DLGKOBNJNIG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPGOLMMFALN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPGOLMMFALN_DLGKOBNJNIG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGOLMMFALN_IGEMJOIFLJN_OFFSET))(this);
	}
};
