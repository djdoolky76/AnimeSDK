#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPPNLDPFIEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPJAEKFCKLO_DJKBOBJKJMG_1_OFFSET UNITYSDK_OFFSET(0x158972C0)
#define FPJAEKFCKLO_DJKBOBJKJMG_OFFSET UNITYSDK_OFFSET(0x15897220)
#define FPJAEKFCKLO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FPJAEKFCKLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FPJAEKFCKLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2580)
#define FPJAEKFCKLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPJAEKFCKLO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2560)
#define FPJAEKFCKLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2570)
#define FPJAEKFCKLO___INIT_OFFSET UNITYSDK_OFFSET(0x7E2540)

inline static constexpr unsigned int FPJAEKFCKLO_TypeDefinitionIndex = 14166;

struct alignas(8) FPJAEKFCKLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPJAEKFCKLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPPNLDPFIEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPPNLDPFIEI&))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPPNLDPFIEI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPPNLDPFIEI&, ::System::Int32&))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FPJAEKFCKLO DJKBOBJKJMG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FPJAEKFCKLO CCPFNEJPEPE)
	{
		return ((::FPJAEKFCKLO(*)(::FlatBuffers::ByteBuffer*, ::FPJAEKFCKLO))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_DJKBOBJKJMG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FPJAEKFCKLO DJKBOBJKJMG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPJAEKFCKLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_DJKBOBJKJMG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FPJAEKFCKLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPJAEKFCKLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPJAEKFCKLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
