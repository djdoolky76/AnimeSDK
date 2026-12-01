#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGLIPIKFNGP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMLKMKCGLAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMLKMKCGLAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMLKMKCGLAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E710)
#define CMLKMKCGLAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMLKMKCGLAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E750)
#define CMLKMKCGLAJ_PMAFDFLKKGM_1_OFFSET UNITYSDK_OFFSET(0x1933ACD0)
#define CMLKMKCGLAJ_PMAFDFLKKGM_OFFSET UNITYSDK_OFFSET(0x1933AC60)
#define CMLKMKCGLAJ___INIT_OFFSET UNITYSDK_OFFSET(0x86E6F0)

inline static constexpr unsigned int CMLKMKCGLAJ_TypeDefinitionIndex = 17579;

struct alignas(8) CMLKMKCGLAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CMLKMKCGLAJ PMAFDFLKKGM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMLKMKCGLAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_PMAFDFLKKGM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CMLKMKCGLAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMLKMKCGLAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CMLKMKCGLAJ PMAFDFLKKGM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMLKMKCGLAJ CCPFNEJPEPE)
	{
		return ((::CMLKMKCGLAJ(*)(::FlatBuffers::ByteBuffer*, ::CMLKMKCGLAJ))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_PMAFDFLKKGM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGLIPIKFNGP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGLIPIKFNGP&))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLKMKCGLAJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
