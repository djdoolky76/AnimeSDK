#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLAAIBELOLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCGFPIHAPCF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LCGFPIHAPCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LCGFPIHAPCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define LCGFPIHAPCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCGFPIHAPCF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8392E0)
#define LCGFPIHAPCF_ODIDLMKAGGF_1_OFFSET UNITYSDK_OFFSET(0x17C46EB0)
#define LCGFPIHAPCF_ODIDLMKAGGF_OFFSET UNITYSDK_OFFSET(0x17C46E60)
#define LCGFPIHAPCF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LCGFPIHAPCF_TypeDefinitionIndex = 15508;

struct alignas(8) LCGFPIHAPCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCGFPIHAPCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::MLAAIBELOLK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MLAAIBELOLK&, ::System::Int32&))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLAAIBELOLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLAAIBELOLK&))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LCGFPIHAPCF ODIDLMKAGGF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCGFPIHAPCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_ODIDLMKAGGF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LCGFPIHAPCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCGFPIHAPCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LCGFPIHAPCF ODIDLMKAGGF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LCGFPIHAPCF CCPFNEJPEPE)
	{
		return ((::LCGFPIHAPCF(*)(::FlatBuffers::ByteBuffer*, ::LCGFPIHAPCF))((::PBYTE)hIl2Cpp + LCGFPIHAPCF_ODIDLMKAGGF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
