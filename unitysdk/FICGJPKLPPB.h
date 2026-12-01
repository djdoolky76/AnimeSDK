#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PKNCHIEBLCA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FICGJPKLPPB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FICGJPKLPPB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FICGJPKLPPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define FICGJPKLPPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FICGJPKLPPB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x816F90)
#define FICGJPKLPPB_NACGJOKINEI_1_OFFSET UNITYSDK_OFFSET(0x16DE6DD0)
#define FICGJPKLPPB_NACGJOKINEI_OFFSET UNITYSDK_OFFSET(0x16DE6D70)
#define FICGJPKLPPB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FICGJPKLPPB_TypeDefinitionIndex = 9290;

struct alignas(8) FICGJPKLPPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FICGJPKLPPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FICGJPKLPPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PKNCHIEBLCA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKNCHIEBLCA&))((::PBYTE)hIl2Cpp + FICGJPKLPPB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FICGJPKLPPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FICGJPKLPPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FICGJPKLPPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::PKNCHIEBLCA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::PKNCHIEBLCA&, ::System::Int32&))((::PBYTE)hIl2Cpp + FICGJPKLPPB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FICGJPKLPPB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FICGJPKLPPB NACGJOKINEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FICGJPKLPPB CCPFNEJPEPE)
	{
		return ((::FICGJPKLPPB(*)(::FlatBuffers::ByteBuffer*, ::FICGJPKLPPB))((::PBYTE)hIl2Cpp + FICGJPKLPPB_NACGJOKINEI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FICGJPKLPPB NACGJOKINEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FICGJPKLPPB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FICGJPKLPPB_NACGJOKINEI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
