#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AAJMBLOHIPH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNIEMANFDJH_CCKLDMFPDOM_1_OFFSET UNITYSDK_OFFSET(0x1796DF80)
#define BNIEMANFDJH_CCKLDMFPDOM_OFFSET UNITYSDK_OFFSET(0x1796DCE0)
#define BNIEMANFDJH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BNIEMANFDJH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BNIEMANFDJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830DE0)
#define BNIEMANFDJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNIEMANFDJH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830DD0)
#define BNIEMANFDJH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830E20)
#define BNIEMANFDJH___INIT_OFFSET UNITYSDK_OFFSET(0x830DB0)

inline static constexpr unsigned int BNIEMANFDJH_TypeDefinitionIndex = 18057;

struct alignas(8) BNIEMANFDJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEMANFDJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIEMANFDJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEMANFDJH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BNIEMANFDJH CCKLDMFPDOM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BNIEMANFDJH CCPFNEJPEPE)
	{
		return ((::BNIEMANFDJH(*)(::FlatBuffers::ByteBuffer*, ::BNIEMANFDJH))((::PBYTE)hIl2Cpp + BNIEMANFDJH_CCKLDMFPDOM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AAJMBLOHIPH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AAJMBLOHIPH&))((::PBYTE)hIl2Cpp + BNIEMANFDJH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AAJMBLOHIPH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AAJMBLOHIPH&, ::System::Int32&))((::PBYTE)hIl2Cpp + BNIEMANFDJH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BNIEMANFDJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNIEMANFDJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIEMANFDJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEMANFDJH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BNIEMANFDJH CCKLDMFPDOM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNIEMANFDJH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIEMANFDJH_CCKLDMFPDOM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
