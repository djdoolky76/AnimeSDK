#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLEBFDIAJOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLAHKKONGAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLAHKKONGAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLAHKKONGAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2140)
#define MLAHKKONGAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLAHKKONGAJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2180)
#define MLAHKKONGAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2130)
#define MLAHKKONGAJ_JHIEFAGCMHH_1_OFFSET UNITYSDK_OFFSET(0x1D8FFB20)
#define MLAHKKONGAJ_JHIEFAGCMHH_OFFSET UNITYSDK_OFFSET(0x1D8FFA80)
#define MLAHKKONGAJ___INIT_OFFSET UNITYSDK_OFFSET(0x8A2110)

inline static constexpr unsigned int MLAHKKONGAJ_TypeDefinitionIndex = 11197;

struct alignas(8) MLAHKKONGAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAHKKONGAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLEBFDIAJOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLEBFDIAJOF&))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MLAHKKONGAJ JHIEFAGCMHH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLAHKKONGAJ CCPFNEJPEPE)
	{
		return ((::MLAHKKONGAJ(*)(::FlatBuffers::ByteBuffer*, ::MLAHKKONGAJ))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_JHIEFAGCMHH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MLAHKKONGAJ JHIEFAGCMHH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLAHKKONGAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_JHIEFAGCMHH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MLAHKKONGAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLAHKKONGAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JLEBFDIAJOF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLEBFDIAJOF&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLAHKKONGAJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
