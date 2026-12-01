#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDIMEEGMLEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCJFBIIDFBP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PCJFBIIDFBP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCJFBIIDFBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C880)
#define PCJFBIIDFBP_GAKAHFDHANL_1_OFFSET UNITYSDK_OFFSET(0x1E798F60)
#define PCJFBIIDFBP_GAKAHFDHANL_OFFSET UNITYSDK_OFFSET(0x1E798F00)
#define PCJFBIIDFBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCJFBIIDFBP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C8D0)
#define PCJFBIIDFBP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C8C0)
#define PCJFBIIDFBP___INIT_OFFSET UNITYSDK_OFFSET(0x92C860)

inline static constexpr unsigned int PCJFBIIDFBP_TypeDefinitionIndex = 11260;

struct alignas(8) PCJFBIIDFBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCJFBIIDFBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PCJFBIIDFBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCJFBIIDFBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDIMEEGMLEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDIMEEGMLEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PCJFBIIDFBP GAKAHFDHANL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCJFBIIDFBP CCPFNEJPEPE)
	{
		return ((::PCJFBIIDFBP(*)(::FlatBuffers::ByteBuffer*, ::PCJFBIIDFBP))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_GAKAHFDHANL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PCJFBIIDFBP GAKAHFDHANL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCJFBIIDFBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_GAKAHFDHANL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDIMEEGMLEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDIMEEGMLEB&))((::PBYTE)hIl2Cpp + PCJFBIIDFBP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
