#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJANKPJGHHG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GAHLBIKNOPF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GAHLBIKNOPF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GAHLBIKNOPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7DB0)
#define GAHLBIKNOPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAHLBIKNOPF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D7DA0)
#define GAHLBIKNOPF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7DF0)
#define GAHLBIKNOPF_PEKPAAOFIII_1_OFFSET UNITYSDK_OFFSET(0x18D2C300)
#define GAHLBIKNOPF_PEKPAAOFIII_OFFSET UNITYSDK_OFFSET(0x15372DF0)
#define GAHLBIKNOPF___INIT_OFFSET UNITYSDK_OFFSET(0x7D7D80)

inline static constexpr unsigned int GAHLBIKNOPF_TypeDefinitionIndex = 15104;

struct alignas(8) GAHLBIKNOPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAHLBIKNOPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HJANKPJGHHG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJANKPJGHHG&, ::System::Int32&))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GAHLBIKNOPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAHLBIKNOPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GAHLBIKNOPF PEKPAAOFIII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GAHLBIKNOPF CCPFNEJPEPE)
	{
		return ((::GAHLBIKNOPF(*)(::FlatBuffers::ByteBuffer*, ::GAHLBIKNOPF))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_PEKPAAOFIII_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HJANKPJGHHG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJANKPJGHHG&))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GAHLBIKNOPF PEKPAAOFIII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAHLBIKNOPF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAHLBIKNOPF_PEKPAAOFIII_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
