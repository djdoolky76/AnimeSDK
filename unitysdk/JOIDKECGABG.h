#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FDOMGJBODOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOIDKECGABG_ECNFONPBGLK_1_OFFSET UNITYSDK_OFFSET(0x17C39E40)
#define JOIDKECGABG_ECNFONPBGLK_OFFSET UNITYSDK_OFFSET(0x17C39DA0)
#define JOIDKECGABG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JOIDKECGABG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JOIDKECGABG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838BD0)
#define JOIDKECGABG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOIDKECGABG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838BB0)
#define JOIDKECGABG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838BC0)
#define JOIDKECGABG___INIT_OFFSET UNITYSDK_OFFSET(0x838B90)

inline static constexpr unsigned int JOIDKECGABG_TypeDefinitionIndex = 11965;

struct alignas(8) JOIDKECGABG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIDKECGABG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOIDKECGABG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FDOMGJBODOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDOMGJBODOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + JOIDKECGABG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIDKECGABG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JOIDKECGABG ECNFONPBGLK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JOIDKECGABG CCPFNEJPEPE)
	{
		return ((::JOIDKECGABG(*)(::FlatBuffers::ByteBuffer*, ::JOIDKECGABG))((::PBYTE)hIl2Cpp + JOIDKECGABG_ECNFONPBGLK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FDOMGJBODOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDOMGJBODOH&))((::PBYTE)hIl2Cpp + JOIDKECGABG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JOIDKECGABG ECNFONPBGLK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOIDKECGABG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOIDKECGABG_ECNFONPBGLK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIDKECGABG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JOIDKECGABG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOIDKECGABG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOIDKECGABG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
