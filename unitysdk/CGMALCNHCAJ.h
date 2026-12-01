#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KOIPLNPHFBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGMALCNHCAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CGMALCNHCAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CGMALCNHCAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DFE0)
#define CGMALCNHCAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGMALCNHCAJ_HFAICNHLLIE_1_OFFSET UNITYSDK_OFFSET(0x16B225F0)
#define CGMALCNHCAJ_HFAICNHLLIE_OFFSET UNITYSDK_OFFSET(0x16B223D0)
#define CGMALCNHCAJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80E030)
#define CGMALCNHCAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80E020)
#define CGMALCNHCAJ___INIT_OFFSET UNITYSDK_OFFSET(0x80DFC0)

inline static constexpr unsigned int CGMALCNHCAJ_TypeDefinitionIndex = 17943;

struct alignas(8) CGMALCNHCAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGMALCNHCAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KOIPLNPHFBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOIPLNPHFBH&))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CGMALCNHCAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGMALCNHCAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CGMALCNHCAJ HFAICNHLLIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CGMALCNHCAJ CCPFNEJPEPE)
	{
		return ((::CGMALCNHCAJ(*)(::FlatBuffers::ByteBuffer*, ::CGMALCNHCAJ))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_HFAICNHLLIE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KOIPLNPHFBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOIPLNPHFBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CGMALCNHCAJ HFAICNHLLIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGMALCNHCAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGMALCNHCAJ_HFAICNHLLIE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
