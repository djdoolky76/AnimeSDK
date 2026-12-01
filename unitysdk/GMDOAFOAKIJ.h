#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ODMIILIOOFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GMDOAFOAKIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GMDOAFOAKIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GMDOAFOAKIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x891E60)
#define GMDOAFOAKIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMDOAFOAKIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x891E40)
#define GMDOAFOAKIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x891E50)
#define GMDOAFOAKIJ_JKDDHKHCEPG_1_OFFSET UNITYSDK_OFFSET(0x1CB78AB0)
#define GMDOAFOAKIJ_JKDDHKHCEPG_OFFSET UNITYSDK_OFFSET(0x1CB78A10)
#define GMDOAFOAKIJ___INIT_OFFSET UNITYSDK_OFFSET(0x891E20)

inline static constexpr unsigned int GMDOAFOAKIJ_TypeDefinitionIndex = 9195;

struct alignas(8) GMDOAFOAKIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ODMIILIOOFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODMIILIOOFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GMDOAFOAKIJ JKDDHKHCEPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GMDOAFOAKIJ CCPFNEJPEPE)
	{
		return ((::GMDOAFOAKIJ(*)(::FlatBuffers::ByteBuffer*, ::GMDOAFOAKIJ))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_JKDDHKHCEPG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GMDOAFOAKIJ JKDDHKHCEPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMDOAFOAKIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_JKDDHKHCEPG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GMDOAFOAKIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMDOAFOAKIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ODMIILIOOFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODMIILIOOFG&))((::PBYTE)hIl2Cpp + GMDOAFOAKIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
