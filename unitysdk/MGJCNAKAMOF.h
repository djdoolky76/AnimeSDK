#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGNEBFNJKLD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MGJCNAKAMOF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MGJCNAKAMOF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MGJCNAKAMOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839B80)
#define MGJCNAKAMOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGJCNAKAMOF_HFPMPBECGDC_1_OFFSET UNITYSDK_OFFSET(0x17C59EC0)
#define MGJCNAKAMOF_HFPMPBECGDC_OFFSET UNITYSDK_OFFSET(0x17C59E20)
#define MGJCNAKAMOF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839B70)
#define MGJCNAKAMOF___INIT_OFFSET UNITYSDK_OFFSET(0x839B50)

inline static constexpr unsigned int MGJCNAKAMOF_TypeDefinitionIndex = 14154;

struct alignas(8) MGJCNAKAMOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGJCNAKAMOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGNEBFNJKLD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGNEBFNJKLD&))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MGJCNAKAMOF HFPMPBECGDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MGJCNAKAMOF CCPFNEJPEPE)
	{
		return ((::MGJCNAKAMOF(*)(::FlatBuffers::ByteBuffer*, ::MGJCNAKAMOF))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_HFPMPBECGDC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MGJCNAKAMOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGJCNAKAMOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MGJCNAKAMOF HFPMPBECGDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGJCNAKAMOF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGJCNAKAMOF_HFPMPBECGDC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
