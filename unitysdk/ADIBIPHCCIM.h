#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEIKCHMKAMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADIBIPHCCIM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADIBIPHCCIM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADIBIPHCCIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8246C0)
#define ADIBIPHCCIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADIBIPHCCIM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8246B0)
#define ADIBIPHCCIM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8246A0)
#define ADIBIPHCCIM_KNJNEMMIEAD_1_OFFSET UNITYSDK_OFFSET(0x174C8480)
#define ADIBIPHCCIM_KNJNEMMIEAD_OFFSET UNITYSDK_OFFSET(0x174C8340)
#define ADIBIPHCCIM___INIT_OFFSET UNITYSDK_OFFSET(0x824680)

inline static constexpr unsigned int ADIBIPHCCIM_TypeDefinitionIndex = 13932;

struct alignas(8) ADIBIPHCCIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIBIPHCCIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ADIBIPHCCIM KNJNEMMIEAD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADIBIPHCCIM CCPFNEJPEPE)
	{
		return ((::ADIBIPHCCIM(*)(::FlatBuffers::ByteBuffer*, ::ADIBIPHCCIM))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_KNJNEMMIEAD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEIKCHMKAMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEIKCHMKAMB&))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ADIBIPHCCIM KNJNEMMIEAD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADIBIPHCCIM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_KNJNEMMIEAD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OEIKCHMKAMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEIKCHMKAMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ADIBIPHCCIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADIBIPHCCIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIBIPHCCIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
