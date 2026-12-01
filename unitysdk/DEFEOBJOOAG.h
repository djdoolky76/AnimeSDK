#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ELBLJGJDIIM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEFEOBJOOAG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEFEOBJOOAG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEFEOBJOOAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835340)
#define DEFEOBJOOAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEFEOBJOOAG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x835380)
#define DEFEOBJOOAG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835390)
#define DEFEOBJOOAG_OFKGAOBJEKG_1_OFFSET UNITYSDK_OFFSET(0x17AEE9B0)
#define DEFEOBJOOAG_OFKGAOBJEKG_OFFSET UNITYSDK_OFFSET(0x17AEE940)
#define DEFEOBJOOAG___INIT_OFFSET UNITYSDK_OFFSET(0x835320)

inline static constexpr unsigned int DEFEOBJOOAG_TypeDefinitionIndex = 15136;

struct alignas(8) DEFEOBJOOAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEFEOBJOOAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DEFEOBJOOAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEFEOBJOOAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DEFEOBJOOAG OFKGAOBJEKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEFEOBJOOAG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_OFKGAOBJEKG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ELBLJGJDIIM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ELBLJGJDIIM&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DEFEOBJOOAG OFKGAOBJEKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEFEOBJOOAG CCPFNEJPEPE)
	{
		return ((::DEFEOBJOOAG(*)(::FlatBuffers::ByteBuffer*, ::DEFEOBJOOAG))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_OFKGAOBJEKG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ELBLJGJDIIM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ELBLJGJDIIM&))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFEOBJOOAG_ELHEGLOJKPK_OFFSET))(this);
	}
};
