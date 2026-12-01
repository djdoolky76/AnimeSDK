#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPGILDFJDJE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PBOCEIMCKGA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PBOCEIMCKGA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PBOCEIMCKGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844850)
#define PBOCEIMCKGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBOCEIMCKGA_GJAGNNIMEHK_1_OFFSET UNITYSDK_OFFSET(0x1809F0F0)
#define PBOCEIMCKGA_GJAGNNIMEHK_OFFSET UNITYSDK_OFFSET(0x1809F080)
#define PBOCEIMCKGA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844840)
#define PBOCEIMCKGA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844830)
#define PBOCEIMCKGA___INIT_OFFSET UNITYSDK_OFFSET(0x844810)

inline static constexpr unsigned int PBOCEIMCKGA_TypeDefinitionIndex = 9716;

struct alignas(8) PBOCEIMCKGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBOCEIMCKGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PBOCEIMCKGA GJAGNNIMEHK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBOCEIMCKGA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_GJAGNNIMEHK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPGILDFJDJE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPGILDFJDJE&, ::System::Int32&))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PBOCEIMCKGA GJAGNNIMEHK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PBOCEIMCKGA CCPFNEJPEPE)
	{
		return ((::PBOCEIMCKGA(*)(::FlatBuffers::ByteBuffer*, ::PBOCEIMCKGA))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_GJAGNNIMEHK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPGILDFJDJE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPGILDFJDJE&))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PBOCEIMCKGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBOCEIMCKGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBOCEIMCKGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
