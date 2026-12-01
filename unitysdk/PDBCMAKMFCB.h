#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOJBJKPACNO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDBCMAKMFCB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PDBCMAKMFCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PDBCMAKMFCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858AA0)
#define PDBCMAKMFCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDBCMAKMFCB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858AF0)
#define PDBCMAKMFCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858AE0)
#define PDBCMAKMFCB_IKCALEPOBFI_1_OFFSET UNITYSDK_OFFSET(0x18C62B30)
#define PDBCMAKMFCB_IKCALEPOBFI_OFFSET UNITYSDK_OFFSET(0x18C62AC0)
#define PDBCMAKMFCB___INIT_OFFSET UNITYSDK_OFFSET(0x858A80)

inline static constexpr unsigned int PDBCMAKMFCB_TypeDefinitionIndex = 11064;

struct alignas(8) PDBCMAKMFCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDBCMAKMFCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PDBCMAKMFCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDBCMAKMFCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EOJBJKPACNO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOJBJKPACNO&))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PDBCMAKMFCB IKCALEPOBFI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDBCMAKMFCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_IKCALEPOBFI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EOJBJKPACNO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOJBJKPACNO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PDBCMAKMFCB IKCALEPOBFI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PDBCMAKMFCB CCPFNEJPEPE)
	{
		return ((::PDBCMAKMFCB(*)(::FlatBuffers::ByteBuffer*, ::PDBCMAKMFCB))((::PBYTE)hIl2Cpp + PDBCMAKMFCB_IKCALEPOBFI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
