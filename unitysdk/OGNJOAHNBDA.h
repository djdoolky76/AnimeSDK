#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JCJEDFIDFHD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGNJOAHNBDA_CEOELIAHGNF_1_OFFSET UNITYSDK_OFFSET(0x1F157D80)
#define OGNJOAHNBDA_CEOELIAHGNF_OFFSET UNITYSDK_OFFSET(0x1F157D10)
#define OGNJOAHNBDA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGNJOAHNBDA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGNJOAHNBDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EA00)
#define OGNJOAHNBDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGNJOAHNBDA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94EA40)
#define OGNJOAHNBDA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EA50)
#define OGNJOAHNBDA___INIT_OFFSET UNITYSDK_OFFSET(0x94E9E0)

inline static constexpr unsigned int OGNJOAHNBDA_TypeDefinitionIndex = 13435;

struct alignas(8) OGNJOAHNBDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGNJOAHNBDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OGNJOAHNBDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGNJOAHNBDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JCJEDFIDFHD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCJEDFIDFHD&, ::System::Int32&))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OGNJOAHNBDA CEOELIAHGNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGNJOAHNBDA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_CEOELIAHGNF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OGNJOAHNBDA CEOELIAHGNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGNJOAHNBDA CCPFNEJPEPE)
	{
		return ((::OGNJOAHNBDA(*)(::FlatBuffers::ByteBuffer*, ::OGNJOAHNBDA))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_CEOELIAHGNF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JCJEDFIDFHD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCJEDFIDFHD&))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNJOAHNBDA_ELHEGLOJKPK_OFFSET))(this);
	}
};
