#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNAGNOJJNMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NACLMBLDFIM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NACLMBLDFIM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NACLMBLDFIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92BE00)
#define NACLMBLDFIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NACLMBLDFIM_HBBEOEEKBIE_1_OFFSET UNITYSDK_OFFSET(0x1E77CF30)
#define NACLMBLDFIM_HBBEOEEKBIE_OFFSET UNITYSDK_OFFSET(0x1E77CEC0)
#define NACLMBLDFIM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92BE40)
#define NACLMBLDFIM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92BE50)
#define NACLMBLDFIM___INIT_OFFSET UNITYSDK_OFFSET(0x92BDE0)

inline static constexpr unsigned int NACLMBLDFIM_TypeDefinitionIndex = 16521;

struct alignas(8) NACLMBLDFIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NACLMBLDFIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NACLMBLDFIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NACLMBLDFIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NACLMBLDFIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NACLMBLDFIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NACLMBLDFIM HBBEOEEKBIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NACLMBLDFIM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NACLMBLDFIM_HBBEOEEKBIE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NACLMBLDFIM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HNAGNOJJNMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNAGNOJJNMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NACLMBLDFIM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NACLMBLDFIM HBBEOEEKBIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NACLMBLDFIM CCPFNEJPEPE)
	{
		return ((::NACLMBLDFIM(*)(::FlatBuffers::ByteBuffer*, ::NACLMBLDFIM))((::PBYTE)hIl2Cpp + NACLMBLDFIM_HBBEOEEKBIE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNAGNOJJNMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNAGNOJJNMB&))((::PBYTE)hIl2Cpp + NACLMBLDFIM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NACLMBLDFIM_IGEMJOIFLJN_OFFSET))(this);
	}
};
