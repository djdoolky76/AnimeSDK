#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJGPLPFAOEG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OJMAEHLKOKK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OJMAEHLKOKK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OJMAEHLKOKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FBB0)
#define OJMAEHLKOKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJMAEHLKOKK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FBF0)
#define OJMAEHLKOKK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FC00)
#define OJMAEHLKOKK_LMOFGFNHLBD_1_OFFSET UNITYSDK_OFFSET(0x1D809170)
#define OJMAEHLKOKK_LMOFGFNHLBD_OFFSET UNITYSDK_OFFSET(0x1D808E70)
#define OJMAEHLKOKK___INIT_OFFSET UNITYSDK_OFFSET(0x89FB90)

inline static constexpr unsigned int OJMAEHLKOKK_TypeDefinitionIndex = 12080;

struct alignas(8) OJMAEHLKOKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJMAEHLKOKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OJMAEHLKOKK LMOFGFNHLBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OJMAEHLKOKK CCPFNEJPEPE)
	{
		return ((::OJMAEHLKOKK(*)(::FlatBuffers::ByteBuffer*, ::OJMAEHLKOKK))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_LMOFGFNHLBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OJMAEHLKOKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJMAEHLKOKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJGPLPFAOEG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJGPLPFAOEG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OJMAEHLKOKK LMOFGFNHLBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJMAEHLKOKK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_LMOFGFNHLBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJGPLPFAOEG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJGPLPFAOEG&))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMAEHLKOKK_IGEMJOIFLJN_OFFSET))(this);
	}
};
