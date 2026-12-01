#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LPJEFFHINMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPEEDKNJOBB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPEEDKNJOBB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPEEDKNJOBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A7D0)
#define JPEEDKNJOBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPEEDKNJOBB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A810)
#define JPEEDKNJOBB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A7C0)
#define JPEEDKNJOBB_PAABMMBLNCL_1_OFFSET UNITYSDK_OFFSET(0x1695DA10)
#define JPEEDKNJOBB_PAABMMBLNCL_OFFSET UNITYSDK_OFFSET(0x1695D9B0)
#define JPEEDKNJOBB___INIT_OFFSET UNITYSDK_OFFSET(0x80A7A0)

inline static constexpr unsigned int JPEEDKNJOBB_TypeDefinitionIndex = 16932;

struct alignas(8) JPEEDKNJOBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPEEDKNJOBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LPJEFFHINMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPJEFFHINMC&))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JPEEDKNJOBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPEEDKNJOBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LPJEFFHINMC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPJEFFHINMC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JPEEDKNJOBB PAABMMBLNCL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPEEDKNJOBB CCPFNEJPEPE)
	{
		return ((::JPEEDKNJOBB(*)(::FlatBuffers::ByteBuffer*, ::JPEEDKNJOBB))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_PAABMMBLNCL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JPEEDKNJOBB PAABMMBLNCL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPEEDKNJOBB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPEEDKNJOBB_PAABMMBLNCL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
