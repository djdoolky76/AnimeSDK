#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NACGGBDHLHK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LALCJLOKLLH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LALCJLOKLLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LALCJLOKLLH_FDJKHMKJDOA_1_OFFSET UNITYSDK_OFFSET(0x17720B60)
#define LALCJLOKLLH_FDJKHMKJDOA_OFFSET UNITYSDK_OFFSET(0x17720AF0)
#define LALCJLOKLLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A3E0)
#define LALCJLOKLLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LALCJLOKLLH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A3D0)
#define LALCJLOKLLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A420)
#define LALCJLOKLLH___INIT_OFFSET UNITYSDK_OFFSET(0x82A3B0)

inline static constexpr unsigned int LALCJLOKLLH_TypeDefinitionIndex = 12572;

struct alignas(8) LALCJLOKLLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALCJLOKLLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALCJLOKLLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LALCJLOKLLH FDJKHMKJDOA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LALCJLOKLLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALCJLOKLLH_FDJKHMKJDOA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALCJLOKLLH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NACGGBDHLHK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NACGGBDHLHK&))((::PBYTE)hIl2Cpp + LALCJLOKLLH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NACGGBDHLHK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NACGGBDHLHK&, ::System::Int32&))((::PBYTE)hIl2Cpp + LALCJLOKLLH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LALCJLOKLLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LALCJLOKLLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALCJLOKLLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALCJLOKLLH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LALCJLOKLLH FDJKHMKJDOA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LALCJLOKLLH CCPFNEJPEPE)
	{
		return ((::LALCJLOKLLH(*)(::FlatBuffers::ByteBuffer*, ::LALCJLOKLLH))((::PBYTE)hIl2Cpp + LALCJLOKLLH_FDJKHMKJDOA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
