#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LAFEDLCGNKL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJPGNKAPNBC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AJPGNKAPNBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AJPGNKAPNBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DAB0)
#define AJPGNKAPNBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJPGNKAPNBC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DAF0)
#define AJPGNKAPNBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DAA0)
#define AJPGNKAPNBC_OFIFFFLODFD_1_OFFSET UNITYSDK_OFFSET(0x1931FC70)
#define AJPGNKAPNBC_OFIFFFLODFD_OFFSET UNITYSDK_OFFSET(0x1931FC00)
#define AJPGNKAPNBC___INIT_OFFSET UNITYSDK_OFFSET(0x86DA80)

inline static constexpr unsigned int AJPGNKAPNBC_TypeDefinitionIndex = 15247;

struct alignas(8) AJPGNKAPNBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJPGNKAPNBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LAFEDLCGNKL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LAFEDLCGNKL&))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AJPGNKAPNBC OFIFFFLODFD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJPGNKAPNBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_OFIFFFLODFD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AJPGNKAPNBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJPGNKAPNBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AJPGNKAPNBC OFIFFFLODFD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AJPGNKAPNBC CCPFNEJPEPE)
	{
		return ((::AJPGNKAPNBC(*)(::FlatBuffers::ByteBuffer*, ::AJPGNKAPNBC))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_OFIFFFLODFD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LAFEDLCGNKL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LAFEDLCGNKL&, ::System::Int32&))((::PBYTE)hIl2Cpp + AJPGNKAPNBC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
