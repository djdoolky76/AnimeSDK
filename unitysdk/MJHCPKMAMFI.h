#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IBHNFMNMOIO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJHCPKMAMFI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MJHCPKMAMFI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MJHCPKMAMFI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3C50)
#define MJHCPKMAMFI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJHCPKMAMFI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3CA0)
#define MJHCPKMAMFI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3C90)
#define MJHCPKMAMFI_OABBLBIKPEL_1_OFFSET UNITYSDK_OFFSET(0x1DA01E40)
#define MJHCPKMAMFI_OABBLBIKPEL_OFFSET UNITYSDK_OFFSET(0x1DA01DE0)
#define MJHCPKMAMFI___INIT_OFFSET UNITYSDK_OFFSET(0x8A3C30)

inline static constexpr unsigned int MJHCPKMAMFI_TypeDefinitionIndex = 14466;

struct alignas(8) MJHCPKMAMFI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJHCPKMAMFI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IBHNFMNMOIO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBHNFMNMOIO&))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MJHCPKMAMFI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJHCPKMAMFI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MJHCPKMAMFI OABBLBIKPEL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MJHCPKMAMFI CCPFNEJPEPE)
	{
		return ((::MJHCPKMAMFI(*)(::FlatBuffers::ByteBuffer*, ::MJHCPKMAMFI))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_OABBLBIKPEL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MJHCPKMAMFI OABBLBIKPEL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJHCPKMAMFI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_OABBLBIKPEL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IBHNFMNMOIO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IBHNFMNMOIO&, ::System::Int32&))((::PBYTE)hIl2Cpp + MJHCPKMAMFI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
