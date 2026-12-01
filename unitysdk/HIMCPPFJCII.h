#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCBGFJAABOJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIMCPPFJCII_EJOFBJAPOBD_1_OFFSET UNITYSDK_OFFSET(0x17C228B0)
#define HIMCPPFJCII_EJOFBJAPOBD_OFFSET UNITYSDK_OFFSET(0x17C22850)
#define HIMCPPFJCII_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HIMCPPFJCII_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HIMCPPFJCII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8382E0)
#define HIMCPPFJCII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HIMCPPFJCII_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838320)
#define HIMCPPFJCII_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8382D0)
#define HIMCPPFJCII___INIT_OFFSET UNITYSDK_OFFSET(0x8382B0)

inline static constexpr unsigned int HIMCPPFJCII_TypeDefinitionIndex = 15565;

struct alignas(8) HIMCPPFJCII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMCPPFJCII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIMCPPFJCII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMCPPFJCII_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HIMCPPFJCII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIMCPPFJCII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIMCPPFJCII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCBGFJAABOJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCBGFJAABOJ&))((::PBYTE)hIl2Cpp + HIMCPPFJCII_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HIMCPPFJCII EJOFBJAPOBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HIMCPPFJCII CCPFNEJPEPE)
	{
		return ((::HIMCPPFJCII(*)(::FlatBuffers::ByteBuffer*, ::HIMCPPFJCII))((::PBYTE)hIl2Cpp + HIMCPPFJCII_EJOFBJAPOBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HIMCPPFJCII EJOFBJAPOBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HIMCPPFJCII(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HIMCPPFJCII_EJOFBJAPOBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMCPPFJCII_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FCBGFJAABOJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCBGFJAABOJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + HIMCPPFJCII_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
