#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLFMPNFNMOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJPIEIAKEOH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJPIEIAKEOH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJPIEIAKEOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A8430)
#define HJPIEIAKEOH_FNFNKAKBHHH_1_OFFSET UNITYSDK_OFFSET(0x14550A90)
#define HJPIEIAKEOH_FNFNKAKBHHH_OFFSET UNITYSDK_OFFSET(0x14550A20)
#define HJPIEIAKEOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJPIEIAKEOH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A8470)
#define HJPIEIAKEOH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8420)
#define HJPIEIAKEOH___INIT_OFFSET UNITYSDK_OFFSET(0x7A8400)

inline static constexpr unsigned int HJPIEIAKEOH_TypeDefinitionIndex = 9987;

struct alignas(8) HJPIEIAKEOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJPIEIAKEOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HJPIEIAKEOH FNFNKAKBHHH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJPIEIAKEOH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_FNFNKAKBHHH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HJPIEIAKEOH FNFNKAKBHHH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJPIEIAKEOH CCPFNEJPEPE)
	{
		return ((::HJPIEIAKEOH(*)(::FlatBuffers::ByteBuffer*, ::HJPIEIAKEOH))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_FNFNKAKBHHH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HJPIEIAKEOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJPIEIAKEOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KLFMPNFNMOB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLFMPNFNMOB&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KLFMPNFNMOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLFMPNFNMOB&))((::PBYTE)hIl2Cpp + HJPIEIAKEOH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
