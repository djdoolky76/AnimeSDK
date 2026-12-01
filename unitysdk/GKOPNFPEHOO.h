#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PKLECNAAMMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKOPNFPEHOO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKOPNFPEHOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKOPNFPEHOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79B730)
#define GKOPNFPEHOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKOPNFPEHOO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79B810)
#define GKOPNFPEHOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79B720)
#define GKOPNFPEHOO_NGFEFMJELHJ_1_OFFSET UNITYSDK_OFFSET(0x141C2070)
#define GKOPNFPEHOO_NGFEFMJELHJ_OFFSET UNITYSDK_OFFSET(0x141C2000)
#define GKOPNFPEHOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B700)

inline static constexpr unsigned int GKOPNFPEHOO_TypeDefinitionIndex = 10949;

struct alignas(8) GKOPNFPEHOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKOPNFPEHOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GKOPNFPEHOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKOPNFPEHOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PKLECNAAMMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKLECNAAMMB&))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GKOPNFPEHOO NGFEFMJELHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKOPNFPEHOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_NGFEFMJELHJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PKLECNAAMMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKLECNAAMMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GKOPNFPEHOO NGFEFMJELHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKOPNFPEHOO CCPFNEJPEPE)
	{
		return ((::GKOPNFPEHOO(*)(::FlatBuffers::ByteBuffer*, ::GKOPNFPEHOO))((::PBYTE)hIl2Cpp + GKOPNFPEHOO_NGFEFMJELHJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
