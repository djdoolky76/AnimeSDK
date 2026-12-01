#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EODANKAFBLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNAIMKIEABF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNAIMKIEABF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNAIMKIEABF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FCC0)
#define GNAIMKIEABF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNAIMKIEABF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FCB0)
#define GNAIMKIEABF_JABFHIDAPHA_1_OFFSET UNITYSDK_OFFSET(0x17FB0DB0)
#define GNAIMKIEABF_JABFHIDAPHA_OFFSET UNITYSDK_OFFSET(0x17FB0D40)
#define GNAIMKIEABF___INIT_OFFSET UNITYSDK_OFFSET(0x83FC90)

inline static constexpr unsigned int GNAIMKIEABF_TypeDefinitionIndex = 10006;

struct alignas(8) GNAIMKIEABF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAIMKIEABF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNAIMKIEABF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAIMKIEABF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GNAIMKIEABF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNAIMKIEABF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNAIMKIEABF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNAIMKIEABF JABFHIDAPHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNAIMKIEABF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNAIMKIEABF_JABFHIDAPHA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAIMKIEABF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GNAIMKIEABF JABFHIDAPHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNAIMKIEABF CCPFNEJPEPE)
	{
		return ((::GNAIMKIEABF(*)(::FlatBuffers::ByteBuffer*, ::GNAIMKIEABF))((::PBYTE)hIl2Cpp + GNAIMKIEABF_JABFHIDAPHA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EODANKAFBLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EODANKAFBLF&))((::PBYTE)hIl2Cpp + GNAIMKIEABF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
