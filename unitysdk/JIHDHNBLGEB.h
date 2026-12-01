#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBNNNMBNPJH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIHDHNBLGEB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JIHDHNBLGEB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JIHDHNBLGEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8389C0)
#define JIHDHNBLGEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIHDHNBLGEB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8389B0)
#define JIHDHNBLGEB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8389A0)
#define JIHDHNBLGEB_IKOEPHCCECP_1_OFFSET UNITYSDK_OFFSET(0x17C360C0)
#define JIHDHNBLGEB_IKOEPHCCECP_OFFSET UNITYSDK_OFFSET(0x17C35E60)
#define JIHDHNBLGEB___INIT_OFFSET UNITYSDK_OFFSET(0x838980)

inline static constexpr unsigned int JIHDHNBLGEB_TypeDefinitionIndex = 13184;

struct alignas(8) JIHDHNBLGEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIHDHNBLGEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBNNNMBNPJH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBNNNMBNPJH&))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JIHDHNBLGEB IKOEPHCCECP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JIHDHNBLGEB CCPFNEJPEPE)
	{
		return ((::JIHDHNBLGEB(*)(::FlatBuffers::ByteBuffer*, ::JIHDHNBLGEB))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_IKOEPHCCECP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBNNNMBNPJH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBNNNMBNPJH&, ::System::Int32&))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JIHDHNBLGEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIHDHNBLGEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JIHDHNBLGEB IKOEPHCCECP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIHDHNBLGEB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_IKOEPHCCECP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIHDHNBLGEB_ELHEGLOJKPK_OFFSET))(this);
	}
};
