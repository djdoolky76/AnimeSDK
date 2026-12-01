#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIDOGHBALGH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDLFPJLDIMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JDLFPJLDIMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JDLFPJLDIMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3800)
#define JDLFPJLDIMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDLFPJLDIMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3840)
#define JDLFPJLDIMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3850)
#define JDLFPJLDIMH_MDKMFBBFDHC_1_OFFSET UNITYSDK_OFFSET(0x158BFC30)
#define JDLFPJLDIMH_MDKMFBBFDHC_OFFSET UNITYSDK_OFFSET(0x158BFBC0)
#define JDLFPJLDIMH___INIT_OFFSET UNITYSDK_OFFSET(0x7E37E0)

inline static constexpr unsigned int JDLFPJLDIMH_TypeDefinitionIndex = 10587;

struct alignas(8) JDLFPJLDIMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDLFPJLDIMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JDLFPJLDIMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDLFPJLDIMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MIDOGHBALGH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIDOGHBALGH&, ::System::Int32&))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JDLFPJLDIMH MDKMFBBFDHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDLFPJLDIMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_MDKMFBBFDHC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JDLFPJLDIMH MDKMFBBFDHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JDLFPJLDIMH CCPFNEJPEPE)
	{
		return ((::JDLFPJLDIMH(*)(::FlatBuffers::ByteBuffer*, ::JDLFPJLDIMH))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_MDKMFBBFDHC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MIDOGHBALGH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIDOGHBALGH&))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLFPJLDIMH_IGEMJOIFLJN_OFFSET))(this);
	}
};
