#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EPJKAKNPNBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MGCKMOEHCCO_CJNLLLBOEKL_1_OFFSET UNITYSDK_OFFSET(0x1497DC10)
#define MGCKMOEHCCO_CJNLLLBOEKL_OFFSET UNITYSDK_OFFSET(0x1497DBA0)
#define MGCKMOEHCCO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MGCKMOEHCCO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MGCKMOEHCCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7FA0)
#define MGCKMOEHCCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGCKMOEHCCO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7F90)
#define MGCKMOEHCCO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7F80)
#define MGCKMOEHCCO___INIT_OFFSET UNITYSDK_OFFSET(0x7B7F60)

inline static constexpr unsigned int MGCKMOEHCCO_TypeDefinitionIndex = 13083;

struct alignas(8) MGCKMOEHCCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGCKMOEHCCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MGCKMOEHCCO CJNLLLBOEKL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGCKMOEHCCO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_CJNLLLBOEKL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EPJKAKNPNBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPJKAKNPNBD&))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MGCKMOEHCCO CJNLLLBOEKL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MGCKMOEHCCO CCPFNEJPEPE)
	{
		return ((::MGCKMOEHCCO(*)(::FlatBuffers::ByteBuffer*, ::MGCKMOEHCCO))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_CJNLLLBOEKL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EPJKAKNPNBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EPJKAKNPNBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MGCKMOEHCCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGCKMOEHCCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGCKMOEHCCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
