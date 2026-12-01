#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHEIOJIAIPA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CNPBNIDLONN_CDGAHEFPNMH_1_OFFSET UNITYSDK_OFFSET(0x1528F430)
#define CNPBNIDLONN_CDGAHEFPNMH_OFFSET UNITYSDK_OFFSET(0x1528F3C0)
#define CNPBNIDLONN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CNPBNIDLONN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CNPBNIDLONN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2240)
#define CNPBNIDLONN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNPBNIDLONN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2230)
#define CNPBNIDLONN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2280)
#define CNPBNIDLONN___INIT_OFFSET UNITYSDK_OFFSET(0x7D2210)

inline static constexpr unsigned int CNPBNIDLONN_TypeDefinitionIndex = 12723;

struct alignas(8) CNPBNIDLONN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPBNIDLONN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNPBNIDLONN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHEIOJIAIPA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHEIOJIAIPA&))((::PBYTE)hIl2Cpp + CNPBNIDLONN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CNPBNIDLONN CDGAHEFPNMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNPBNIDLONN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNPBNIDLONN_CDGAHEFPNMH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CNPBNIDLONN CDGAHEFPNMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CNPBNIDLONN CCPFNEJPEPE)
	{
		return ((::CNPBNIDLONN(*)(::FlatBuffers::ByteBuffer*, ::CNPBNIDLONN))((::PBYTE)hIl2Cpp + CNPBNIDLONN_CDGAHEFPNMH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AHEIOJIAIPA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHEIOJIAIPA&, ::System::Int32&))((::PBYTE)hIl2Cpp + CNPBNIDLONN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPBNIDLONN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CNPBNIDLONN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNPBNIDLONN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNPBNIDLONN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPBNIDLONN_IGEMJOIFLJN_OFFSET))(this);
	}
};
