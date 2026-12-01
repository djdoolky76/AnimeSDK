#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENODPEMFPCC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBMBNBHNIMP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BBMBNBHNIMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBMBNBHNIMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E490)
#define BBMBNBHNIMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBMBNBHNIMP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E470)
#define BBMBNBHNIMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E480)
#define BBMBNBHNIMP_KMMEAMHHBNM_1_OFFSET UNITYSDK_OFFSET(0x185EEB80)
#define BBMBNBHNIMP_KMMEAMHHBNM_OFFSET UNITYSDK_OFFSET(0x185EEB10)
#define BBMBNBHNIMP___INIT_OFFSET UNITYSDK_OFFSET(0x84E450)

inline static constexpr unsigned int BBMBNBHNIMP_TypeDefinitionIndex = 11298;

struct alignas(8) BBMBNBHNIMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBMBNBHNIMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BBMBNBHNIMP KMMEAMHHBNM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBMBNBHNIMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_KMMEAMHHBNM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENODPEMFPCC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENODPEMFPCC&))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BBMBNBHNIMP KMMEAMHHBNM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBMBNBHNIMP CCPFNEJPEPE)
	{
		return ((::BBMBNBHNIMP(*)(::FlatBuffers::ByteBuffer*, ::BBMBNBHNIMP))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_KMMEAMHHBNM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ENODPEMFPCC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENODPEMFPCC&, ::System::Int32&))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BBMBNBHNIMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBMBNBHNIMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBMBNBHNIMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
