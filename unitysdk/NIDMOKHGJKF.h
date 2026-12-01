#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MCOPJGHKIJN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIDMOKHGJKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NIDMOKHGJKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NIDMOKHGJKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83A260)
#define NIDMOKHGJKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NIDMOKHGJKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83A250)
#define NIDMOKHGJKF_JOIAKBEAGBM_1_OFFSET UNITYSDK_OFFSET(0x17C67D30)
#define NIDMOKHGJKF_JOIAKBEAGBM_OFFSET UNITYSDK_OFFSET(0x17C67CC0)
#define NIDMOKHGJKF___INIT_OFFSET UNITYSDK_OFFSET(0x83A230)

inline static constexpr unsigned int NIDMOKHGJKF_TypeDefinitionIndex = 11572;

struct alignas(8) NIDMOKHGJKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIDMOKHGJKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MCOPJGHKIJN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCOPJGHKIJN&))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NIDMOKHGJKF JOIAKBEAGBM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIDMOKHGJKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_JOIAKBEAGBM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NIDMOKHGJKF JOIAKBEAGBM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NIDMOKHGJKF CCPFNEJPEPE)
	{
		return ((::NIDMOKHGJKF(*)(::FlatBuffers::ByteBuffer*, ::NIDMOKHGJKF))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_JOIAKBEAGBM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NIDMOKHGJKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIDMOKHGJKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIDMOKHGJKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
