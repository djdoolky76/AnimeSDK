#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MHLKINGKDDA.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODCFPDMICDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODCFPDMICDG_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x93CE90)
#define ODCFPDMICDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93CE40)
#define ODCFPDMICDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODCFPDMICDG_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define ODCFPDMICDG_ICLIDOALPMG_1_OFFSET UNITYSDK_OFFSET(0x1EDB0DA0)
#define ODCFPDMICDG_ICLIDOALPMG_OFFSET UNITYSDK_OFFSET(0x1EDB0D30)
#define ODCFPDMICDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93CE80)
#define ODCFPDMICDG___INIT_OFFSET UNITYSDK_OFFSET(0x93CE20)

inline static constexpr unsigned int ODCFPDMICDG_TypeDefinitionIndex = 11071;

struct alignas(8) ODCFPDMICDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCFPDMICDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODCFPDMICDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ODCFPDMICDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODCFPDMICDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODCFPDMICDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCFPDMICDG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCFPDMICDG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ODCFPDMICDG ICLIDOALPMG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODCFPDMICDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODCFPDMICDG_ICLIDOALPMG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ODCFPDMICDG ICLIDOALPMG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODCFPDMICDG CCPFNEJPEPE)
	{
		return ((::ODCFPDMICDG(*)(::FlatBuffers::ByteBuffer*, ::ODCFPDMICDG))((::PBYTE)hIl2Cpp + ODCFPDMICDG_ICLIDOALPMG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::MHLKINGKDDA> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::MHLKINGKDDA>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ODCFPDMICDG_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Nullable_1<::MHLKINGKDDA> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::MHLKINGKDDA>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODCFPDMICDG_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};
