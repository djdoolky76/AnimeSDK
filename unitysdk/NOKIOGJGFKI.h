#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EAEGBBAKEGJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOKIOGJGFKI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOKIOGJGFKI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOKIOGJGFKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C250)
#define NOKIOGJGFKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOKIOGJGFKI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C230)
#define NOKIOGJGFKI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C240)
#define NOKIOGJGFKI_JMOHFHKLGBH_1_OFFSET UNITYSDK_OFFSET(0x1E78CBC0)
#define NOKIOGJGFKI_JMOHFHKLGBH_OFFSET UNITYSDK_OFFSET(0x1E78CB20)
#define NOKIOGJGFKI___INIT_OFFSET UNITYSDK_OFFSET(0x92C210)

inline static constexpr unsigned int NOKIOGJGFKI_TypeDefinitionIndex = 15996;

struct alignas(8) NOKIOGJGFKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOKIOGJGFKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EAEGBBAKEGJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAEGBBAKEGJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NOKIOGJGFKI JMOHFHKLGBH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOKIOGJGFKI CCPFNEJPEPE)
	{
		return ((::NOKIOGJGFKI(*)(::FlatBuffers::ByteBuffer*, ::NOKIOGJGFKI))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_JMOHFHKLGBH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NOKIOGJGFKI JMOHFHKLGBH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOKIOGJGFKI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_JMOHFHKLGBH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NOKIOGJGFKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOKIOGJGFKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EAEGBBAKEGJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAEGBBAKEGJ&))((::PBYTE)hIl2Cpp + NOKIOGJGFKI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
