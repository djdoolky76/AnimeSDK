#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CPAHGMPPEGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAGCGFPHGJH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PAGCGFPHGJH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PAGCGFPHGJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FE40)
#define PAGCGFPHGJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAGCGFPHGJH_GLGKPHJKLFF_1_OFFSET UNITYSDK_OFFSET(0x1D80F670)
#define PAGCGFPHGJH_GLGKPHJKLFF_OFFSET UNITYSDK_OFFSET(0x1D80F5D0)
#define PAGCGFPHGJH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FE30)
#define PAGCGFPHGJH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FE80)
#define PAGCGFPHGJH___INIT_OFFSET UNITYSDK_OFFSET(0x89FE10)

inline static constexpr unsigned int PAGCGFPHGJH_TypeDefinitionIndex = 10611;

struct alignas(8) PAGCGFPHGJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAGCGFPHGJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PAGCGFPHGJH GLGKPHJKLFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PAGCGFPHGJH CCPFNEJPEPE)
	{
		return ((::PAGCGFPHGJH(*)(::FlatBuffers::ByteBuffer*, ::PAGCGFPHGJH))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_GLGKPHJKLFF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PAGCGFPHGJH GLGKPHJKLFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAGCGFPHGJH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_GLGKPHJKLFF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CPAHGMPPEGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPAHGMPPEGK&))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CPAHGMPPEGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPAHGMPPEGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::PAGCGFPHGJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAGCGFPHGJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGCGFPHGJH_IGEMJOIFLJN_OFFSET))(this);
	}
};
