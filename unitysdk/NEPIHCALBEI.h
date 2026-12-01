#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CGLFEMOPMHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEPIHCALBEI_EBGBIPPBKAJ_1_OFFSET UNITYSDK_OFFSET(0x1D24FC70)
#define NEPIHCALBEI_EBGBIPPBKAJ_OFFSET UNITYSDK_OFFSET(0x1D24FB30)
#define NEPIHCALBEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NEPIHCALBEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NEPIHCALBEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899530)
#define NEPIHCALBEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEPIHCALBEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899520)
#define NEPIHCALBEI___INIT_OFFSET UNITYSDK_OFFSET(0x899500)

inline static constexpr unsigned int NEPIHCALBEI_TypeDefinitionIndex = 16736;

struct alignas(8) NEPIHCALBEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPIHCALBEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEPIHCALBEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPIHCALBEI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPIHCALBEI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NEPIHCALBEI EBGBIPPBKAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NEPIHCALBEI CCPFNEJPEPE)
	{
		return ((::NEPIHCALBEI(*)(::FlatBuffers::ByteBuffer*, ::NEPIHCALBEI))((::PBYTE)hIl2Cpp + NEPIHCALBEI_EBGBIPPBKAJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CGLFEMOPMHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CGLFEMOPMHP&))((::PBYTE)hIl2Cpp + NEPIHCALBEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NEPIHCALBEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEPIHCALBEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEPIHCALBEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NEPIHCALBEI EBGBIPPBKAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEPIHCALBEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEPIHCALBEI_EBGBIPPBKAJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
