#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BIOHGIJLEPM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCPEPPALEOF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KCPEPPALEOF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KCPEPPALEOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838CB0)
#define KCPEPPALEOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCPEPPALEOF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838CA0)
#define KCPEPPALEOF_IEDKKEEDKPL_1_OFFSET UNITYSDK_OFFSET(0x17C3C740)
#define KCPEPPALEOF_IEDKKEEDKPL_OFFSET UNITYSDK_OFFSET(0x17C3C4A0)
#define KCPEPPALEOF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838C90)
#define KCPEPPALEOF___INIT_OFFSET UNITYSDK_OFFSET(0x838C70)

inline static constexpr unsigned int KCPEPPALEOF_TypeDefinitionIndex = 16739;

struct alignas(8) KCPEPPALEOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPEPPALEOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCPEPPALEOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPEPPALEOF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPEPPALEOF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KCPEPPALEOF IEDKKEEDKPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KCPEPPALEOF CCPFNEJPEPE)
	{
		return ((::KCPEPPALEOF(*)(::FlatBuffers::ByteBuffer*, ::KCPEPPALEOF))((::PBYTE)hIl2Cpp + KCPEPPALEOF_IEDKKEEDKPL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BIOHGIJLEPM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIOHGIJLEPM&, ::System::Int32&))((::PBYTE)hIl2Cpp + KCPEPPALEOF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KCPEPPALEOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCPEPPALEOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCPEPPALEOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KCPEPPALEOF IEDKKEEDKPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCPEPPALEOF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCPEPPALEOF_IEDKKEEDKPL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BIOHGIJLEPM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIOHGIJLEPM&))((::PBYTE)hIl2Cpp + KCPEPPALEOF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
