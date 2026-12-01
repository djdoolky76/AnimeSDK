#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILHJFCLHBCI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NAFDNHOKHDN_AIHPOJLAKEA_1_OFFSET UNITYSDK_OFFSET(0x1EB348C0)
#define NAFDNHOKHDN_AIHPOJLAKEA_OFFSET UNITYSDK_OFFSET(0x1EB34850)
#define NAFDNHOKHDN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NAFDNHOKHDN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NAFDNHOKHDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9351F0)
#define NAFDNHOKHDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAFDNHOKHDN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935230)
#define NAFDNHOKHDN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935240)
#define NAFDNHOKHDN___INIT_OFFSET UNITYSDK_OFFSET(0x9351D0)

inline static constexpr unsigned int NAFDNHOKHDN_TypeDefinitionIndex = 16724;

struct alignas(8) NAFDNHOKHDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAFDNHOKHDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NAFDNHOKHDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAFDNHOKHDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ILHJFCLHBCI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILHJFCLHBCI&, ::System::Int32&))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NAFDNHOKHDN AIHPOJLAKEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAFDNHOKHDN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_AIHPOJLAKEA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NAFDNHOKHDN AIHPOJLAKEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NAFDNHOKHDN CCPFNEJPEPE)
	{
		return ((::NAFDNHOKHDN(*)(::FlatBuffers::ByteBuffer*, ::NAFDNHOKHDN))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_AIHPOJLAKEA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILHJFCLHBCI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILHJFCLHBCI&))((::PBYTE)hIl2Cpp + NAFDNHOKHDN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
