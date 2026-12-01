#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPMBHCFNMHC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNAOEPCJBAI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNAOEPCJBAI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNAOEPCJBAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852B40)
#define JNAOEPCJBAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNAOEPCJBAI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852B80)
#define JNAOEPCJBAI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852B90)
#define JNAOEPCJBAI_IJDHPBIEDIK_1_OFFSET UNITYSDK_OFFSET(0x1890F2E0)
#define JNAOEPCJBAI_IJDHPBIEDIK_OFFSET UNITYSDK_OFFSET(0x1890F220)
#define JNAOEPCJBAI___INIT_OFFSET UNITYSDK_OFFSET(0x852B20)

inline static constexpr unsigned int JNAOEPCJBAI_TypeDefinitionIndex = 13691;

struct alignas(8) JNAOEPCJBAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAOEPCJBAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JNAOEPCJBAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNAOEPCJBAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MPMBHCFNMHC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPMBHCFNMHC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JNAOEPCJBAI IJDHPBIEDIK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNAOEPCJBAI CCPFNEJPEPE)
	{
		return ((::JNAOEPCJBAI(*)(::FlatBuffers::ByteBuffer*, ::JNAOEPCJBAI))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_IJDHPBIEDIK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPMBHCFNMHC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPMBHCFNMHC&))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JNAOEPCJBAI IJDHPBIEDIK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNAOEPCJBAI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_IJDHPBIEDIK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAOEPCJBAI_ELHEGLOJKPK_OFFSET))(this);
	}
};
