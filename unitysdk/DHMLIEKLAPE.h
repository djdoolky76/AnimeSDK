#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFCKMIAAJON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHMLIEKLAPE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DHMLIEKLAPE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHMLIEKLAPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86EDD0)
#define DHMLIEKLAPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHMLIEKLAPE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86EDC0)
#define DHMLIEKLAPE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86EE10)
#define DHMLIEKLAPE_JNDKPLDOAHP_1_OFFSET UNITYSDK_OFFSET(0x193475E0)
#define DHMLIEKLAPE_JNDKPLDOAHP_OFFSET UNITYSDK_OFFSET(0x19347340)
#define DHMLIEKLAPE___INIT_OFFSET UNITYSDK_OFFSET(0x86EDA0)

inline static constexpr unsigned int DHMLIEKLAPE_TypeDefinitionIndex = 11849;

struct alignas(8) DHMLIEKLAPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHMLIEKLAPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DHMLIEKLAPE JNDKPLDOAHP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHMLIEKLAPE CCPFNEJPEPE)
	{
		return ((::DHMLIEKLAPE(*)(::FlatBuffers::ByteBuffer*, ::DHMLIEKLAPE))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_JNDKPLDOAHP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFCKMIAAJON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFCKMIAAJON&))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFCKMIAAJON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFCKMIAAJON&, ::System::Int32&))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DHMLIEKLAPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHMLIEKLAPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DHMLIEKLAPE JNDKPLDOAHP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHMLIEKLAPE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_JNDKPLDOAHP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMLIEKLAPE_ELHEGLOJKPK_OFFSET))(this);
	}
};
