#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FDDPEMIHNEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJKJCKMNDMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AJKJCKMNDMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AJKJCKMNDMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830390)
#define AJKJCKMNDMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJKJCKMNDMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830380)
#define AJKJCKMNDMF_PPKEJMKJHBD_1_OFFSET UNITYSDK_OFFSET(0x17954F90)
#define AJKJCKMNDMF_PPKEJMKJHBD_OFFSET UNITYSDK_OFFSET(0x17954F20)
#define AJKJCKMNDMF___INIT_OFFSET UNITYSDK_OFFSET(0x830360)

inline static constexpr unsigned int AJKJCKMNDMF_TypeDefinitionIndex = 17712;

struct alignas(8) AJKJCKMNDMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJKJCKMNDMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AJKJCKMNDMF PPKEJMKJHBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJKJCKMNDMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_PPKEJMKJHBD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AJKJCKMNDMF PPKEJMKJHBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AJKJCKMNDMF CCPFNEJPEPE)
	{
		return ((::AJKJCKMNDMF(*)(::FlatBuffers::ByteBuffer*, ::AJKJCKMNDMF))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_PPKEJMKJHBD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AJKJCKMNDMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJKJCKMNDMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FDDPEMIHNEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDDPEMIHNEB&))((::PBYTE)hIl2Cpp + AJKJCKMNDMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
