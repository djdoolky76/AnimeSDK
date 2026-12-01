#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HLHPBJLJIBK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BEBKGMGIAOG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BEBKGMGIAOG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BEBKGMGIAOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9220)
#define BEBKGMGIAOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEBKGMGIAOG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9200)
#define BEBKGMGIAOG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9210)
#define BEBKGMGIAOG_MPAOLNCCAFA_1_OFFSET UNITYSDK_OFFSET(0x149A67D0)
#define BEBKGMGIAOG_MPAOLNCCAFA_OFFSET UNITYSDK_OFFSET(0x149A6760)
#define BEBKGMGIAOG___INIT_OFFSET UNITYSDK_OFFSET(0x7B91E0)

inline static constexpr unsigned int BEBKGMGIAOG_TypeDefinitionIndex = 12405;

struct alignas(8) BEBKGMGIAOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBKGMGIAOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HLHPBJLJIBK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLHPBJLJIBK&))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HLHPBJLJIBK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLHPBJLJIBK&, ::System::Int32&))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BEBKGMGIAOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEBKGMGIAOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BEBKGMGIAOG MPAOLNCCAFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEBKGMGIAOG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_MPAOLNCCAFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BEBKGMGIAOG MPAOLNCCAFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BEBKGMGIAOG CCPFNEJPEPE)
	{
		return ((::BEBKGMGIAOG(*)(::FlatBuffers::ByteBuffer*, ::BEBKGMGIAOG))((::PBYTE)hIl2Cpp + BEBKGMGIAOG_MPAOLNCCAFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
