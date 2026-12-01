#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ALEMICGONAH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLCCOCPBOGK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GLCCOCPBOGK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GLCCOCPBOGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2B20)
#define GLCCOCPBOGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLCCOCPBOGK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2B00)
#define GLCCOCPBOGK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2B10)
#define GLCCOCPBOGK_KGJGFGDMACL_1_OFFSET UNITYSDK_OFFSET(0x158A0200)
#define GLCCOCPBOGK_KGJGFGDMACL_OFFSET UNITYSDK_OFFSET(0x158A0190)
#define GLCCOCPBOGK___INIT_OFFSET UNITYSDK_OFFSET(0x7E2AE0)

inline static constexpr unsigned int GLCCOCPBOGK_TypeDefinitionIndex = 11413;

struct alignas(8) GLCCOCPBOGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCCOCPBOGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GLCCOCPBOGK KGJGFGDMACL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLCCOCPBOGK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_KGJGFGDMACL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ALEMICGONAH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ALEMICGONAH&, ::System::Int32&))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GLCCOCPBOGK KGJGFGDMACL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GLCCOCPBOGK CCPFNEJPEPE)
	{
		return ((::GLCCOCPBOGK(*)(::FlatBuffers::ByteBuffer*, ::GLCCOCPBOGK))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_KGJGFGDMACL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GLCCOCPBOGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLCCOCPBOGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ALEMICGONAH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ALEMICGONAH&))((::PBYTE)hIl2Cpp + GLCCOCPBOGK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
