#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEIHNHMBOIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CECKPOBPAEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CECKPOBPAEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CECKPOBPAEI_FEFOMLIHIKI_1_OFFSET UNITYSDK_OFFSET(0x19025350)
#define CECKPOBPAEI_FEFOMLIHIKI_OFFSET UNITYSDK_OFFSET(0x190252E0)
#define CECKPOBPAEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8635E0)
#define CECKPOBPAEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CECKPOBPAEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863620)
#define CECKPOBPAEI___INIT_OFFSET UNITYSDK_OFFSET(0x8635C0)

inline static constexpr unsigned int CECKPOBPAEI_TypeDefinitionIndex = 10489;

struct alignas(8) CECKPOBPAEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKPOBPAEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CECKPOBPAEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEIHNHMBOIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEIHNHMBOIH&))((::PBYTE)hIl2Cpp + CECKPOBPAEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CECKPOBPAEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CECKPOBPAEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CECKPOBPAEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKPOBPAEI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CECKPOBPAEI FEFOMLIHIKI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CECKPOBPAEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CECKPOBPAEI_FEFOMLIHIKI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKPOBPAEI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CECKPOBPAEI FEFOMLIHIKI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CECKPOBPAEI CCPFNEJPEPE)
	{
		return ((::CECKPOBPAEI(*)(::FlatBuffers::ByteBuffer*, ::CECKPOBPAEI))((::PBYTE)hIl2Cpp + CECKPOBPAEI_FEFOMLIHIKI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
