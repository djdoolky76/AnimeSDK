#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKOCNELPOEC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHGBOKACAPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HHGBOKACAPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HHGBOKACAPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2DC0)
#define HHGBOKACAPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HHGBOKACAPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2DA0)
#define HHGBOKACAPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E2DB0)
#define HHGBOKACAPC_KFPOLLLPFEA_1_OFFSET UNITYSDK_OFFSET(0x158A86B0)
#define HHGBOKACAPC_KFPOLLLPFEA_OFFSET UNITYSDK_OFFSET(0x158A8610)
#define HHGBOKACAPC___INIT_OFFSET UNITYSDK_OFFSET(0x7E2D80)

inline static constexpr unsigned int HHGBOKACAPC_TypeDefinitionIndex = 13528;

struct alignas(8) HHGBOKACAPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGBOKACAPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHGBOKACAPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JKOCNELPOEC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKOCNELPOEC&, ::System::Int32&))((::PBYTE)hIl2Cpp + HHGBOKACAPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGBOKACAPC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKOCNELPOEC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKOCNELPOEC&))((::PBYTE)hIl2Cpp + HHGBOKACAPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGBOKACAPC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HHGBOKACAPC KFPOLLLPFEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HHGBOKACAPC CCPFNEJPEPE)
	{
		return ((::HHGBOKACAPC(*)(::FlatBuffers::ByteBuffer*, ::HHGBOKACAPC))((::PBYTE)hIl2Cpp + HHGBOKACAPC_KFPOLLLPFEA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HHGBOKACAPC KFPOLLLPFEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHGBOKACAPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHGBOKACAPC_KFPOLLLPFEA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HHGBOKACAPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHGBOKACAPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHGBOKACAPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
