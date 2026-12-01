#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PHJCJMIDDNI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEHBNMMBMKG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HEHBNMMBMKG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HEHBNMMBMKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828BA0)
#define HEHBNMMBMKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEHBNMMBMKG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828B90)
#define HEHBNMMBMKG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828BE0)
#define HEHBNMMBMKG_LEFJCJLFFAC_1_OFFSET UNITYSDK_OFFSET(0x176F4830)
#define HEHBNMMBMKG_LEFJCJLFFAC_OFFSET UNITYSDK_OFFSET(0x176F4530)
#define HEHBNMMBMKG___INIT_OFFSET UNITYSDK_OFFSET(0x828B70)

inline static constexpr unsigned int HEHBNMMBMKG_TypeDefinitionIndex = 9421;

struct alignas(8) HEHBNMMBMKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHBNMMBMKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HEHBNMMBMKG LEFJCJLFFAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HEHBNMMBMKG CCPFNEJPEPE)
	{
		return ((::HEHBNMMBMKG(*)(::FlatBuffers::ByteBuffer*, ::HEHBNMMBMKG))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_LEFJCJLFFAC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PHJCJMIDDNI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHJCJMIDDNI&, ::System::Int32&))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::HEHBNMMBMKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEHBNMMBMKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PHJCJMIDDNI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHJCJMIDDNI&))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HEHBNMMBMKG LEFJCJLFFAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEHBNMMBMKG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEHBNMMBMKG_LEFJCJLFFAC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
