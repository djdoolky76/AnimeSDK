#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLCLEANKOLI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EKAGLBEPLBH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EKAGLBEPLBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EKAGLBEPLBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C220)
#define EKAGLBEPLBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKAGLBEPLBH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C260)
#define EKAGLBEPLBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C270)
#define EKAGLBEPLBH_KKEODDAJJGH_1_OFFSET UNITYSDK_OFFSET(0x1A6C45D0)
#define EKAGLBEPLBH_KKEODDAJJGH_OFFSET UNITYSDK_OFFSET(0x1A6C4560)
#define EKAGLBEPLBH___INIT_OFFSET UNITYSDK_OFFSET(0x87C200)

inline static constexpr unsigned int EKAGLBEPLBH_TypeDefinitionIndex = 14280;

struct alignas(8) EKAGLBEPLBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKAGLBEPLBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EKAGLBEPLBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKAGLBEPLBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLCLEANKOLI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLCLEANKOLI&, ::System::Int32&))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EKAGLBEPLBH KKEODDAJJGH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKAGLBEPLBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_KKEODDAJJGH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EKAGLBEPLBH KKEODDAJJGH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EKAGLBEPLBH CCPFNEJPEPE)
	{
		return ((::EKAGLBEPLBH(*)(::FlatBuffers::ByteBuffer*, ::EKAGLBEPLBH))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_KKEODDAJJGH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLCLEANKOLI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLCLEANKOLI&))((::PBYTE)hIl2Cpp + EKAGLBEPLBH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
