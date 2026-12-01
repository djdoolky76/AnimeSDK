#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PEIMLEFEINA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIIHKKGDMAK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AIIHKKGDMAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIIHKKGDMAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1630)
#define AIIHKKGDMAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIIHKKGDMAK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1620)
#define AIIHKKGDMAK_ICCGPFLCHNP_1_OFFSET UNITYSDK_OFFSET(0x15276750)
#define AIIHKKGDMAK_ICCGPFLCHNP_OFFSET UNITYSDK_OFFSET(0x152766E0)
#define AIIHKKGDMAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1610)
#define AIIHKKGDMAK___INIT_OFFSET UNITYSDK_OFFSET(0x7D15F0)

inline static constexpr unsigned int AIIHKKGDMAK_TypeDefinitionIndex = 16464;

struct alignas(8) AIIHKKGDMAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIIHKKGDMAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AIIHKKGDMAK ICCGPFLCHNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIIHKKGDMAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_ICCGPFLCHNP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIIHKKGDMAK ICCGPFLCHNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIIHKKGDMAK CCPFNEJPEPE)
	{
		return ((::AIIHKKGDMAK(*)(::FlatBuffers::ByteBuffer*, ::AIIHKKGDMAK))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_ICCGPFLCHNP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PEIMLEFEINA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEIMLEFEINA&))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PEIMLEFEINA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEIMLEFEINA&, ::System::Int32&))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AIIHKKGDMAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIIHKKGDMAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIIHKKGDMAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
