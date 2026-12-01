#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EPONBIBCKCL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGNEDFOAMBL_EINGEBICNFG_1_OFFSET UNITYSDK_OFFSET(0x18256E20)
#define KGNEDFOAMBL_EINGEBICNFG_OFFSET UNITYSDK_OFFSET(0x18256DB0)
#define KGNEDFOAMBL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KGNEDFOAMBL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KGNEDFOAMBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849970)
#define KGNEDFOAMBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGNEDFOAMBL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8499B0)
#define KGNEDFOAMBL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8499C0)
#define KGNEDFOAMBL___INIT_OFFSET UNITYSDK_OFFSET(0x849950)

inline static constexpr unsigned int KGNEDFOAMBL_TypeDefinitionIndex = 13231;

struct alignas(8) KGNEDFOAMBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNEDFOAMBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EPONBIBCKCL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPONBIBCKCL&))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KGNEDFOAMBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGNEDFOAMBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KGNEDFOAMBL EINGEBICNFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGNEDFOAMBL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_EINGEBICNFG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EPONBIBCKCL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPONBIBCKCL&, ::System::Int32&))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KGNEDFOAMBL EINGEBICNFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KGNEDFOAMBL CCPFNEJPEPE)
	{
		return ((::KGNEDFOAMBL(*)(::FlatBuffers::ByteBuffer*, ::KGNEDFOAMBL))((::PBYTE)hIl2Cpp + KGNEDFOAMBL_EINGEBICNFG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
