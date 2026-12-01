#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFFBBOEJOOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDMFDMCPABG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CDMFDMCPABG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDMFDMCPABG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E4A0)
#define CDMFDMCPABG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDMFDMCPABG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86E480)
#define CDMFDMCPABG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E490)
#define CDMFDMCPABG_KDOJMCFPAAO_1_OFFSET UNITYSDK_OFFSET(0x193372D0)
#define CDMFDMCPABG_KDOJMCFPAAO_OFFSET UNITYSDK_OFFSET(0x19337230)
#define CDMFDMCPABG___INIT_OFFSET UNITYSDK_OFFSET(0x86E460)

inline static constexpr unsigned int CDMFDMCPABG_TypeDefinitionIndex = 13883;

struct alignas(8) CDMFDMCPABG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMFDMCPABG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDMFDMCPABG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HFFBBOEJOOI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFFBBOEJOOI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CDMFDMCPABG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CDMFDMCPABG KDOJMCFPAAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDMFDMCPABG CCPFNEJPEPE)
	{
		return ((::CDMFDMCPABG(*)(::FlatBuffers::ByteBuffer*, ::CDMFDMCPABG))((::PBYTE)hIl2Cpp + CDMFDMCPABG_KDOJMCFPAAO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFFBBOEJOOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFFBBOEJOOI&))((::PBYTE)hIl2Cpp + CDMFDMCPABG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CDMFDMCPABG KDOJMCFPAAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDMFDMCPABG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDMFDMCPABG_KDOJMCFPAAO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMFDMCPABG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMFDMCPABG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CDMFDMCPABG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDMFDMCPABG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDMFDMCPABG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
