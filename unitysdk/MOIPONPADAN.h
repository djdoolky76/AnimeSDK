#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LHIHBEEBBCJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOIPONPADAN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOIPONPADAN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOIPONPADAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2210)
#define MOIPONPADAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOIPONPADAN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2260)
#define MOIPONPADAN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2250)
#define MOIPONPADAN_NNOHDKEDIAI_1_OFFSET UNITYSDK_OFFSET(0x1D901EB0)
#define MOIPONPADAN_NNOHDKEDIAI_OFFSET UNITYSDK_OFFSET(0x1D901BB0)
#define MOIPONPADAN___INIT_OFFSET UNITYSDK_OFFSET(0x8A21F0)

inline static constexpr unsigned int MOIPONPADAN_TypeDefinitionIndex = 13306;

struct alignas(8) MOIPONPADAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIPONPADAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOIPONPADAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MOIPONPADAN NNOHDKEDIAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOIPONPADAN CCPFNEJPEPE)
	{
		return ((::MOIPONPADAN(*)(::FlatBuffers::ByteBuffer*, ::MOIPONPADAN))((::PBYTE)hIl2Cpp + MOIPONPADAN_NNOHDKEDIAI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MOIPONPADAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOIPONPADAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOIPONPADAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIPONPADAN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LHIHBEEBBCJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHIHBEEBBCJ&))((::PBYTE)hIl2Cpp + MOIPONPADAN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LHIHBEEBBCJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHIHBEEBBCJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOIPONPADAN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIPONPADAN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MOIPONPADAN NNOHDKEDIAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOIPONPADAN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOIPONPADAN_NNOHDKEDIAI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
