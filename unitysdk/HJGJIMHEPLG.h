#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FKJHOBAJIHI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJGJIMHEPLG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJGJIMHEPLG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJGJIMHEPLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define HJGJIMHEPLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJGJIMHEPLG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8383E0)
#define HJGJIMHEPLG_PKMPALNCIDE_1_OFFSET UNITYSDK_OFFSET(0x17C23130)
#define HJGJIMHEPLG_PKMPALNCIDE_OFFSET UNITYSDK_OFFSET(0x17C230E0)
#define HJGJIMHEPLG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HJGJIMHEPLG_TypeDefinitionIndex = 13740;

struct alignas(8) HJGJIMHEPLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJGJIMHEPLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HJGJIMHEPLG PKMPALNCIDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJGJIMHEPLG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_PKMPALNCIDE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HJGJIMHEPLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJGJIMHEPLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HJGJIMHEPLG PKMPALNCIDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJGJIMHEPLG CCPFNEJPEPE)
	{
		return ((::HJGJIMHEPLG(*)(::FlatBuffers::ByteBuffer*, ::HJGJIMHEPLG))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_PKMPALNCIDE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FKJHOBAJIHI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKJHOBAJIHI&))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::FKJHOBAJIHI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::FKJHOBAJIHI&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGJIMHEPLG_ELHEGLOJKPK_OFFSET))(this);
	}
};
