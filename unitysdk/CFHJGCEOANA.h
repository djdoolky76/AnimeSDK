#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JCAMOOBDJKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFHJGCEOANA_DJJPLMCLGOJ_1_OFFSET UNITYSDK_OFFSET(0x16B20D80)
#define CFHJGCEOANA_DJJPLMCLGOJ_OFFSET UNITYSDK_OFFSET(0x16B20D10)
#define CFHJGCEOANA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFHJGCEOANA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFHJGCEOANA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DF50)
#define CFHJGCEOANA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFHJGCEOANA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80DF40)
#define CFHJGCEOANA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DF90)
#define CFHJGCEOANA___INIT_OFFSET UNITYSDK_OFFSET(0x80DF20)

inline static constexpr unsigned int CFHJGCEOANA_TypeDefinitionIndex = 11459;

struct alignas(8) CFHJGCEOANA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHJGCEOANA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFHJGCEOANA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CFHJGCEOANA DJJPLMCLGOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFHJGCEOANA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFHJGCEOANA_DJJPLMCLGOJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFHJGCEOANA DJJPLMCLGOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFHJGCEOANA CCPFNEJPEPE)
	{
		return ((::CFHJGCEOANA(*)(::FlatBuffers::ByteBuffer*, ::CFHJGCEOANA))((::PBYTE)hIl2Cpp + CFHJGCEOANA_DJJPLMCLGOJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JCAMOOBDJKP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCAMOOBDJKP&, ::System::Int32&))((::PBYTE)hIl2Cpp + CFHJGCEOANA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHJGCEOANA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JCAMOOBDJKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCAMOOBDJKP&))((::PBYTE)hIl2Cpp + CFHJGCEOANA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CFHJGCEOANA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFHJGCEOANA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFHJGCEOANA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHJGCEOANA_IGEMJOIFLJN_OFFSET))(this);
	}
};
