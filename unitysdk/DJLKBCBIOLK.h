#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BJBPLAOIOJD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJLKBCBIOLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJLKBCBIOLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJLKBCBIOLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F4E0)
#define DJLKBCBIOLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJLKBCBIOLK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F530)
#define DJLKBCBIOLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F520)
#define DJLKBCBIOLK_JBOEFOHJKIC_1_OFFSET UNITYSDK_OFFSET(0x186188D0)
#define DJLKBCBIOLK_JBOEFOHJKIC_OFFSET UNITYSDK_OFFSET(0x18618860)
#define DJLKBCBIOLK___INIT_OFFSET UNITYSDK_OFFSET(0x84F4C0)

inline static constexpr unsigned int DJLKBCBIOLK_TypeDefinitionIndex = 17360;

struct alignas(8) DJLKBCBIOLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJLKBCBIOLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJLKBCBIOLK JBOEFOHJKIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJLKBCBIOLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_JBOEFOHJKIC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DJLKBCBIOLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJLKBCBIOLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BJBPLAOIOJD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BJBPLAOIOJD&))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DJLKBCBIOLK JBOEFOHJKIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJLKBCBIOLK CCPFNEJPEPE)
	{
		return ((::DJLKBCBIOLK(*)(::FlatBuffers::ByteBuffer*, ::DJLKBCBIOLK))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_JBOEFOHJKIC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BJBPLAOIOJD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BJBPLAOIOJD&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJLKBCBIOLK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
