#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BBJHJBLMKII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GFJBFIFGFFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GFJBFIFGFFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GFJBFIFGFFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x851BE0)
#define GFJBFIFGFFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFJBFIFGFFI_HKOMIAOJCML_1_OFFSET UNITYSDK_OFFSET(0x188E7DB0)
#define GFJBFIFGFFI_HKOMIAOJCML_OFFSET UNITYSDK_OFFSET(0x188E7D40)
#define GFJBFIFGFFI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x851C20)
#define GFJBFIFGFFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x851C30)
#define GFJBFIFGFFI___INIT_OFFSET UNITYSDK_OFFSET(0x851BC0)

inline static constexpr unsigned int GFJBFIFGFFI_TypeDefinitionIndex = 14781;

struct alignas(8) GFJBFIFGFFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFJBFIFGFFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GFJBFIFGFFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFJBFIFGFFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BBJHJBLMKII& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBJHJBLMKII&, ::System::Int32&))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GFJBFIFGFFI HKOMIAOJCML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFJBFIFGFFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_HKOMIAOJCML_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GFJBFIFGFFI HKOMIAOJCML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GFJBFIFGFFI CCPFNEJPEPE)
	{
		return ((::GFJBFIFGFFI(*)(::FlatBuffers::ByteBuffer*, ::GFJBFIFGFFI))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_HKOMIAOJCML_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BBJHJBLMKII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBJHJBLMKII&))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJBFIFGFFI_IGEMJOIFLJN_OFFSET))(this);
	}
};
