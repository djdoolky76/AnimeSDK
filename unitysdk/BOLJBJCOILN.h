#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHMFIGKHPHO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOLJBJCOILN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BOLJBJCOILN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BOLJBJCOILN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8630F0)
#define BOLJBJCOILN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOLJBJCOILN_HGIOCEPJIKN_1_OFFSET UNITYSDK_OFFSET(0x19020CE0)
#define BOLJBJCOILN_HGIOCEPJIKN_OFFSET UNITYSDK_OFFSET(0x19020B40)
#define BOLJBJCOILN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8630E0)
#define BOLJBJCOILN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8630D0)
#define BOLJBJCOILN___INIT_OFFSET UNITYSDK_OFFSET(0x8630B0)

inline static constexpr unsigned int BOLJBJCOILN_TypeDefinitionIndex = 16546;

struct alignas(8) BOLJBJCOILN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLJBJCOILN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOLJBJCOILN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BOLJBJCOILN HGIOCEPJIKN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BOLJBJCOILN CCPFNEJPEPE)
	{
		return ((::BOLJBJCOILN(*)(::FlatBuffers::ByteBuffer*, ::BOLJBJCOILN))((::PBYTE)hIl2Cpp + BOLJBJCOILN_HGIOCEPJIKN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHMFIGKHPHO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHMFIGKHPHO&))((::PBYTE)hIl2Cpp + BOLJBJCOILN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLJBJCOILN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BOLJBJCOILN HGIOCEPJIKN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOLJBJCOILN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOLJBJCOILN_HGIOCEPJIKN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLJBJCOILN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NHMFIGKHPHO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHMFIGKHPHO&, ::System::Int32&))((::PBYTE)hIl2Cpp + BOLJBJCOILN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BOLJBJCOILN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOLJBJCOILN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOLJBJCOILN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
