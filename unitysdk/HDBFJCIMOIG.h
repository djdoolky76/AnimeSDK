#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLJDDHGKPBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDBFJCIMOIG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HDBFJCIMOIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HDBFJCIMOIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7AE0)
#define HDBFJCIMOIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HDBFJCIMOIG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A7B20)
#define HDBFJCIMOIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7AD0)
#define HDBFJCIMOIG_LCOENDOMDAA_1_OFFSET UNITYSDK_OFFSET(0x14549080)
#define HDBFJCIMOIG_LCOENDOMDAA_OFFSET UNITYSDK_OFFSET(0x14549010)
#define HDBFJCIMOIG___INIT_OFFSET UNITYSDK_OFFSET(0x7A7AB0)

inline static constexpr unsigned int HDBFJCIMOIG_TypeDefinitionIndex = 14965;

struct alignas(8) HDBFJCIMOIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDBFJCIMOIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLJDDHGKPBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLJDDHGKPBD&))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HDBFJCIMOIG LCOENDOMDAA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDBFJCIMOIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_LCOENDOMDAA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HDBFJCIMOIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HDBFJCIMOIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LLJDDHGKPBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLJDDHGKPBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HDBFJCIMOIG LCOENDOMDAA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HDBFJCIMOIG CCPFNEJPEPE)
	{
		return ((::HDBFJCIMOIG(*)(::FlatBuffers::ByteBuffer*, ::HDBFJCIMOIG))((::PBYTE)hIl2Cpp + HDBFJCIMOIG_LCOENDOMDAA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
