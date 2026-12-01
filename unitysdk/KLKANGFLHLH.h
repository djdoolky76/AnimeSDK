#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CABKNJDNCNN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLKANGFLHLH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLKANGFLHLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLKANGFLHLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857260)
#define KLKANGFLHLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLKANGFLHLH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8572A0)
#define KLKANGFLHLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8572B0)
#define KLKANGFLHLH_KPACMIPFJLH_1_OFFSET UNITYSDK_OFFSET(0x18C2FEB0)
#define KLKANGFLHLH_KPACMIPFJLH_OFFSET UNITYSDK_OFFSET(0x18C2FE40)
#define KLKANGFLHLH___INIT_OFFSET UNITYSDK_OFFSET(0x857240)

inline static constexpr unsigned int KLKANGFLHLH_TypeDefinitionIndex = 13113;

struct alignas(8) KLKANGFLHLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKANGFLHLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLKANGFLHLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KLKANGFLHLH KPACMIPFJLH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLKANGFLHLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLKANGFLHLH_KPACMIPFJLH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KLKANGFLHLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLKANGFLHLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLKANGFLHLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CABKNJDNCNN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CABKNJDNCNN&))((::PBYTE)hIl2Cpp + KLKANGFLHLH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CABKNJDNCNN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CABKNJDNCNN&, ::System::Int32&))((::PBYTE)hIl2Cpp + KLKANGFLHLH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKANGFLHLH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KLKANGFLHLH KPACMIPFJLH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLKANGFLHLH CCPFNEJPEPE)
	{
		return ((::KLKANGFLHLH(*)(::FlatBuffers::ByteBuffer*, ::KLKANGFLHLH))((::PBYTE)hIl2Cpp + KLKANGFLHLH_KPACMIPFJLH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKANGFLHLH_IGEMJOIFLJN_OFFSET))(this);
	}
};
