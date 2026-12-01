#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AMLAJOFIPNF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHGIBNHGMJI_CEMBGFNLAAP_1_OFFSET UNITYSDK_OFFSET(0x1EB39920)
#define NHGIBNHGMJI_CEMBGFNLAAP_OFFSET UNITYSDK_OFFSET(0x1EB398B0)
#define NHGIBNHGMJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NHGIBNHGMJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHGIBNHGMJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935560)
#define NHGIBNHGMJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHGIBNHGMJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x9355A0)
#define NHGIBNHGMJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935550)
#define NHGIBNHGMJI___INIT_OFFSET UNITYSDK_OFFSET(0x935530)

inline static constexpr unsigned int NHGIBNHGMJI_TypeDefinitionIndex = 14505;

struct alignas(8) NHGIBNHGMJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHGIBNHGMJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NHGIBNHGMJI CEMBGFNLAAP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHGIBNHGMJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_CEMBGFNLAAP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NHGIBNHGMJI CEMBGFNLAAP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHGIBNHGMJI CCPFNEJPEPE)
	{
		return ((::NHGIBNHGMJI(*)(::FlatBuffers::ByteBuffer*, ::NHGIBNHGMJI))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_CEMBGFNLAAP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AMLAJOFIPNF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMLAJOFIPNF&))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NHGIBNHGMJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHGIBNHGMJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AMLAJOFIPNF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMLAJOFIPNF&, ::System::Int32&))((::PBYTE)hIl2Cpp + NHGIBNHGMJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
