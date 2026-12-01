#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFCOPGCENLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJPFAHPHLPI_BIBCKCDOJEI_1_OFFSET UNITYSDK_OFFSET(0x1750A5B0)
#define GJPFAHPHLPI_BIBCKCDOJEI_OFFSET UNITYSDK_OFFSET(0x1750A4B0)
#define GJPFAHPHLPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GJPFAHPHLPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GJPFAHPHLPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826D90)
#define GJPFAHPHLPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJPFAHPHLPI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x826DD0)
#define GJPFAHPHLPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826D80)
#define GJPFAHPHLPI___INIT_OFFSET UNITYSDK_OFFSET(0x826D60)

inline static constexpr unsigned int GJPFAHPHLPI_TypeDefinitionIndex = 13572;

struct alignas(8) GJPFAHPHLPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJPFAHPHLPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GJPFAHPHLPI BIBCKCDOJEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GJPFAHPHLPI CCPFNEJPEPE)
	{
		return ((::GJPFAHPHLPI(*)(::FlatBuffers::ByteBuffer*, ::GJPFAHPHLPI))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_BIBCKCDOJEI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GJPFAHPHLPI BIBCKCDOJEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJPFAHPHLPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_BIBCKCDOJEI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GJPFAHPHLPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJPFAHPHLPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFCOPGCENLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFCOPGCENLK&))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFCOPGCENLK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFCOPGCENLK&, ::System::Int32&))((::PBYTE)hIl2Cpp + GJPFAHPHLPI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
