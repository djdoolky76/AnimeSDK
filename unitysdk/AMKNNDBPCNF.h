#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEKEDKHMAJI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMKNNDBPCNF_EEOLBKAAKIH_1_OFFSET UNITYSDK_OFFSET(0x19326320)
#define AMKNNDBPCNF_EEOLBKAAKIH_OFFSET UNITYSDK_OFFSET(0x193262B0)
#define AMKNNDBPCNF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMKNNDBPCNF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMKNNDBPCNF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DC10)
#define AMKNNDBPCNF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMKNNDBPCNF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DBF0)
#define AMKNNDBPCNF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DC00)
#define AMKNNDBPCNF___INIT_OFFSET UNITYSDK_OFFSET(0x86DBD0)

inline static constexpr unsigned int AMKNNDBPCNF_TypeDefinitionIndex = 15027;

struct alignas(8) AMKNNDBPCNF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMKNNDBPCNF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEKEDKHMAJI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEKEDKHMAJI&, ::System::Int32&))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEKEDKHMAJI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEKEDKHMAJI&))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AMKNNDBPCNF EEOLBKAAKIH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMKNNDBPCNF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_EEOLBKAAKIH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AMKNNDBPCNF EEOLBKAAKIH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMKNNDBPCNF CCPFNEJPEPE)
	{
		return ((::AMKNNDBPCNF(*)(::FlatBuffers::ByteBuffer*, ::AMKNNDBPCNF))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_EEOLBKAAKIH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AMKNNDBPCNF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMKNNDBPCNF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMKNNDBPCNF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
