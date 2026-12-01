#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDMCAJJHNFN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILLDDJBJOMG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILLDDJBJOMG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILLDDJBJOMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85CDA0)
#define ILLDDJBJOMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILLDDJBJOMG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85CDE0)
#define ILLDDJBJOMG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85CDF0)
#define ILLDDJBJOMG_KGDHMANHHNE_1_OFFSET UNITYSDK_OFFSET(0x18D48050)
#define ILLDDJBJOMG_KGDHMANHHNE_OFFSET UNITYSDK_OFFSET(0x18D47FF0)
#define ILLDDJBJOMG___INIT_OFFSET UNITYSDK_OFFSET(0x85CD80)

inline static constexpr unsigned int ILLDDJBJOMG_TypeDefinitionIndex = 13400;

struct alignas(8) ILLDDJBJOMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILLDDJBJOMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ILLDDJBJOMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILLDDJBJOMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDMCAJJHNFN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDMCAJJHNFN&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDMCAJJHNFN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDMCAJJHNFN&))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ILLDDJBJOMG KGDHMANHHNE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILLDDJBJOMG CCPFNEJPEPE)
	{
		return ((::ILLDDJBJOMG(*)(::FlatBuffers::ByteBuffer*, ::ILLDDJBJOMG))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_KGDHMANHHNE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ILLDDJBJOMG KGDHMANHHNE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILLDDJBJOMG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILLDDJBJOMG_KGDHMANHHNE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
