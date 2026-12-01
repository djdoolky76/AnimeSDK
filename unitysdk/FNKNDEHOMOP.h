#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LALLPJMCEGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNKNDEHOMOP_DHDEHLPHEGM_1_OFFSET UNITYSDK_OFFSET(0x19046F10)
#define FNKNDEHOMOP_DHDEHLPHEGM_OFFSET UNITYSDK_OFFSET(0x19046EA0)
#define FNKNDEHOMOP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FNKNDEHOMOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNKNDEHOMOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864460)
#define FNKNDEHOMOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNKNDEHOMOP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8644A0)
#define FNKNDEHOMOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8644B0)
#define FNKNDEHOMOP___INIT_OFFSET UNITYSDK_OFFSET(0x864440)

inline static constexpr unsigned int FNKNDEHOMOP_TypeDefinitionIndex = 12224;

struct alignas(8) FNKNDEHOMOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNKNDEHOMOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FNKNDEHOMOP DHDEHLPHEGM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNKNDEHOMOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_DHDEHLPHEGM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FNKNDEHOMOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNKNDEHOMOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LALLPJMCEGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LALLPJMCEGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FNKNDEHOMOP DHDEHLPHEGM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNKNDEHOMOP CCPFNEJPEPE)
	{
		return ((::FNKNDEHOMOP(*)(::FlatBuffers::ByteBuffer*, ::FNKNDEHOMOP))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_DHDEHLPHEGM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LALLPJMCEGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LALLPJMCEGG&))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKNDEHOMOP_ELHEGLOJKPK_OFFSET))(this);
	}
};
