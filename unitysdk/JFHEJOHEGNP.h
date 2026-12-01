#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KICJHHMKFEP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFHEJOHEGNP_CNFEJKONOJA_1_OFFSET UNITYSDK_OFFSET(0x158C0600)
#define JFHEJOHEGNP_CNFEJKONOJA_OFFSET UNITYSDK_OFFSET(0x158C04D0)
#define JFHEJOHEGNP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JFHEJOHEGNP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JFHEJOHEGNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E38A0)
#define JFHEJOHEGNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFHEJOHEGNP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E38F0)
#define JFHEJOHEGNP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E38E0)
#define JFHEJOHEGNP___INIT_OFFSET UNITYSDK_OFFSET(0x7E3880)

inline static constexpr unsigned int JFHEJOHEGNP_TypeDefinitionIndex = 12507;

struct alignas(8) JFHEJOHEGNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFHEJOHEGNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JFHEJOHEGNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFHEJOHEGNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JFHEJOHEGNP CNFEJKONOJA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JFHEJOHEGNP CCPFNEJPEPE)
	{
		return ((::JFHEJOHEGNP(*)(::FlatBuffers::ByteBuffer*, ::JFHEJOHEGNP))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_CNFEJKONOJA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KICJHHMKFEP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KICJHHMKFEP&))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JFHEJOHEGNP CNFEJKONOJA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFHEJOHEGNP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_CNFEJKONOJA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KICJHHMKFEP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KICJHHMKFEP&, ::System::Int32&))((::PBYTE)hIl2Cpp + JFHEJOHEGNP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
