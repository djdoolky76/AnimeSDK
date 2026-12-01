#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPLINPKEPNM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJOPEEDLOML_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AJOPEEDLOML_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AJOPEEDLOML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8A60)
#define AJOPEEDLOML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJOPEEDLOML_HCFHGMBMDLH_1_OFFSET UNITYSDK_OFFSET(0x1499E820)
#define AJOPEEDLOML_HCFHGMBMDLH_OFFSET UNITYSDK_OFFSET(0x1499E7B0)
#define AJOPEEDLOML_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8A40)
#define AJOPEEDLOML_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8A50)
#define AJOPEEDLOML___INIT_OFFSET UNITYSDK_OFFSET(0x7B8A20)

inline static constexpr unsigned int AJOPEEDLOML_TypeDefinitionIndex = 10180;

struct alignas(8) AJOPEEDLOML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPEEDLOML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJOPEEDLOML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPLINPKEPNM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPLINPKEPNM&))((::PBYTE)hIl2Cpp + AJOPEEDLOML_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPLINPKEPNM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPLINPKEPNM&, ::System::Int32&))((::PBYTE)hIl2Cpp + AJOPEEDLOML_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPEEDLOML_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AJOPEEDLOML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJOPEEDLOML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJOPEEDLOML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPEEDLOML_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AJOPEEDLOML HCFHGMBMDLH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJOPEEDLOML(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJOPEEDLOML_HCFHGMBMDLH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AJOPEEDLOML HCFHGMBMDLH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AJOPEEDLOML CCPFNEJPEPE)
	{
		return ((::AJOPEEDLOML(*)(::FlatBuffers::ByteBuffer*, ::AJOPEEDLOML))((::PBYTE)hIl2Cpp + AJOPEEDLOML_HCFHGMBMDLH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
