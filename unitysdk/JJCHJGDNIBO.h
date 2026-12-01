#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NDHMCJIFBHF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJCHJGDNIBO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JJCHJGDNIBO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JJCHJGDNIBO_FIIKNCCPFDC_1_OFFSET UNITYSDK_OFFSET(0x141E8E20)
#define JJCHJGDNIBO_FIIKNCCPFDC_OFFSET UNITYSDK_OFFSET(0x141E8C20)
#define JJCHJGDNIBO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A24A0)
#define JJCHJGDNIBO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJCHJGDNIBO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A2490)
#define JJCHJGDNIBO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A2480)
#define JJCHJGDNIBO___INIT_OFFSET UNITYSDK_OFFSET(0x7A2460)

inline static constexpr unsigned int JJCHJGDNIBO_TypeDefinitionIndex = 12950;

struct alignas(8) JJCHJGDNIBO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJCHJGDNIBO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NDHMCJIFBHF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDHMCJIFBHF&))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JJCHJGDNIBO FIIKNCCPFDC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JJCHJGDNIBO CCPFNEJPEPE)
	{
		return ((::JJCHJGDNIBO(*)(::FlatBuffers::ByteBuffer*, ::JJCHJGDNIBO))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_FIIKNCCPFDC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NDHMCJIFBHF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDHMCJIFBHF&, ::System::Int32&))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JJCHJGDNIBO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJCHJGDNIBO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JJCHJGDNIBO FIIKNCCPFDC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJCHJGDNIBO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJCHJGDNIBO_FIIKNCCPFDC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
