#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPDKBEEOKCL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDHPENIILAN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JDHPENIILAN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JDHPENIILAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8182C0)
#define JDHPENIILAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDHPENIILAN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8182B0)
#define JDHPENIILAN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8182A0)
#define JDHPENIILAN_JMIKLPALFKM_1_OFFSET UNITYSDK_OFFSET(0x16E161E0)
#define JDHPENIILAN_JMIKLPALFKM_OFFSET UNITYSDK_OFFSET(0x16E16170)
#define JDHPENIILAN___INIT_OFFSET UNITYSDK_OFFSET(0x818280)

inline static constexpr unsigned int JDHPENIILAN_TypeDefinitionIndex = 11774;

struct alignas(8) JDHPENIILAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHPENIILAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDHPENIILAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHPENIILAN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MPDKBEEOKCL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPDKBEEOKCL&, ::System::Int32&))((::PBYTE)hIl2Cpp + JDHPENIILAN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHPENIILAN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JDHPENIILAN JMIKLPALFKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDHPENIILAN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDHPENIILAN_JMIKLPALFKM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPDKBEEOKCL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPDKBEEOKCL&))((::PBYTE)hIl2Cpp + JDHPENIILAN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JDHPENIILAN JMIKLPALFKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JDHPENIILAN CCPFNEJPEPE)
	{
		return ((::JDHPENIILAN(*)(::FlatBuffers::ByteBuffer*, ::JDHPENIILAN))((::PBYTE)hIl2Cpp + JDHPENIILAN_JMIKLPALFKM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JDHPENIILAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDHPENIILAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDHPENIILAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
