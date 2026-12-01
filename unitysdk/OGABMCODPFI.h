#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPDKHHHEPLB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGABMCODPFI_DDFANEJOOIP_1_OFFSET UNITYSDK_OFFSET(0x1EDB51C0)
#define OGABMCODPFI_DDFANEJOOIP_OFFSET UNITYSDK_OFFSET(0x1EDB4F20)
#define OGABMCODPFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGABMCODPFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGABMCODPFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D0B0)
#define OGABMCODPFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGABMCODPFI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D0A0)
#define OGABMCODPFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D090)
#define OGABMCODPFI___INIT_OFFSET UNITYSDK_OFFSET(0x93D070)

inline static constexpr unsigned int OGABMCODPFI_TypeDefinitionIndex = 14680;

struct alignas(8) OGABMCODPFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGABMCODPFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGABMCODPFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGABMCODPFI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OGABMCODPFI DDFANEJOOIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGABMCODPFI CCPFNEJPEPE)
	{
		return ((::OGABMCODPFI(*)(::FlatBuffers::ByteBuffer*, ::OGABMCODPFI))((::PBYTE)hIl2Cpp + OGABMCODPFI_DDFANEJOOIP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPDKHHHEPLB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPDKHHHEPLB&))((::PBYTE)hIl2Cpp + OGABMCODPFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPDKHHHEPLB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPDKHHHEPLB&, ::System::Int32&))((::PBYTE)hIl2Cpp + OGABMCODPFI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGABMCODPFI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OGABMCODPFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGABMCODPFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGABMCODPFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGABMCODPFI DDFANEJOOIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGABMCODPFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGABMCODPFI_DDFANEJOOIP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
