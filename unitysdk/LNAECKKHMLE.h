#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CMBMAFBFEFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNAECKKHMLE_BFHCHJLKDOK_1_OFFSET UNITYSDK_OFFSET(0x18075980)
#define LNAECKKHMLE_BFHCHJLKDOK_OFFSET UNITYSDK_OFFSET(0x18075910)
#define LNAECKKHMLE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LNAECKKHMLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LNAECKKHMLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843180)
#define LNAECKKHMLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LNAECKKHMLE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843160)
#define LNAECKKHMLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843170)
#define LNAECKKHMLE___INIT_OFFSET UNITYSDK_OFFSET(0x843140)

inline static constexpr unsigned int LNAECKKHMLE_TypeDefinitionIndex = 9917;

struct alignas(8) LNAECKKHMLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAECKKHMLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNAECKKHMLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CMBMAFBFEFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CMBMAFBFEFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + LNAECKKHMLE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LNAECKKHMLE BFHCHJLKDOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNAECKKHMLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNAECKKHMLE_BFHCHJLKDOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LNAECKKHMLE BFHCHJLKDOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LNAECKKHMLE CCPFNEJPEPE)
	{
		return ((::LNAECKKHMLE(*)(::FlatBuffers::ByteBuffer*, ::LNAECKKHMLE))((::PBYTE)hIl2Cpp + LNAECKKHMLE_BFHCHJLKDOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAECKKHMLE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CMBMAFBFEFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CMBMAFBFEFC&))((::PBYTE)hIl2Cpp + LNAECKKHMLE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAECKKHMLE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LNAECKKHMLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LNAECKKHMLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LNAECKKHMLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
