#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKAEEGLDIBO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OFKGKOJIOCB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OFKGKOJIOCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OFKGKOJIOCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F190)
#define OFKGKOJIOCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFKGKOJIOCB_GMIPNBPODJN_1_OFFSET UNITYSDK_OFFSET(0x1AB8B4F0)
#define OFKGKOJIOCB_GMIPNBPODJN_OFFSET UNITYSDK_OFFSET(0x1AB8B450)
#define OFKGKOJIOCB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F180)
#define OFKGKOJIOCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F170)
#define OFKGKOJIOCB___INIT_OFFSET UNITYSDK_OFFSET(0x87F150)

inline static constexpr unsigned int OFKGKOJIOCB_TypeDefinitionIndex = 17221;

struct alignas(8) OFKGKOJIOCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFKGKOJIOCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OFKGKOJIOCB GMIPNBPODJN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OFKGKOJIOCB CCPFNEJPEPE)
	{
		return ((::OFKGKOJIOCB(*)(::FlatBuffers::ByteBuffer*, ::OFKGKOJIOCB))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_GMIPNBPODJN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OFKGKOJIOCB GMIPNBPODJN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFKGKOJIOCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_GMIPNBPODJN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKAEEGLDIBO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKAEEGLDIBO&, ::System::Int32&))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OFKGKOJIOCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFKGKOJIOCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKAEEGLDIBO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKAEEGLDIBO&))((::PBYTE)hIl2Cpp + OFKGKOJIOCB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
