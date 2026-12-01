#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOMOFIPLNCI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONFKFCCPPEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONFKFCCPPEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONFKFCCPPEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887810)
#define ONFKFCCPPEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONFKFCCPPEL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887800)
#define ONFKFCCPPEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887850)
#define ONFKFCCPPEL_KEJCJIHLBHE_1_OFFSET UNITYSDK_OFFSET(0x1BB9A9C0)
#define ONFKFCCPPEL_KEJCJIHLBHE_OFFSET UNITYSDK_OFFSET(0x1BB9A6C0)
#define ONFKFCCPPEL___INIT_OFFSET UNITYSDK_OFFSET(0x8877E0)

inline static constexpr unsigned int ONFKFCCPPEL_TypeDefinitionIndex = 15304;

struct alignas(8) ONFKFCCPPEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONFKFCCPPEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ONFKFCCPPEL KEJCJIHLBHE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONFKFCCPPEL CCPFNEJPEPE)
	{
		return ((::ONFKFCCPPEL(*)(::FlatBuffers::ByteBuffer*, ::ONFKFCCPPEL))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_KEJCJIHLBHE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EOMOFIPLNCI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOMOFIPLNCI&, ::System::Int32&))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ONFKFCCPPEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONFKFCCPPEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EOMOFIPLNCI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOMOFIPLNCI&))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ONFKFCCPPEL KEJCJIHLBHE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONFKFCCPPEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_KEJCJIHLBHE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFKFCCPPEL_IGEMJOIFLJN_OFFSET))(this);
	}
};
