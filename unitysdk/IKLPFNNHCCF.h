#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECAELJGLBGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKLPFNNHCCF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IKLPFNNHCCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IKLPFNNHCCF_FEHEINEJEEK_1_OFFSET UNITYSDK_OFFSET(0x18905870)
#define IKLPFNNHCCF_FEHEINEJEEK_OFFSET UNITYSDK_OFFSET(0x18905690)
#define IKLPFNNHCCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8524A0)
#define IKLPFNNHCCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKLPFNNHCCF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8524F0)
#define IKLPFNNHCCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8524E0)
#define IKLPFNNHCCF___INIT_OFFSET UNITYSDK_OFFSET(0x852480)

inline static constexpr unsigned int IKLPFNNHCCF_TypeDefinitionIndex = 15638;

struct alignas(8) IKLPFNNHCCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKLPFNNHCCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECAELJGLBGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECAELJGLBGG&))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IKLPFNNHCCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKLPFNNHCCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IKLPFNNHCCF FEHEINEJEEK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IKLPFNNHCCF CCPFNEJPEPE)
	{
		return ((::IKLPFNNHCCF(*)(::FlatBuffers::ByteBuffer*, ::IKLPFNNHCCF))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_FEHEINEJEEK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 OANDAOJEAPJ, ::System::Int32 JHPBOAFMMHB, ::ECAELJGLBGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::ECAELJGLBGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_IANIECCBACE_OFFSET))(this, OANDAOJEAPJ, JHPBOAFMMHB, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IKLPFNNHCCF FEHEINEJEEK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKLPFNNHCCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKLPFNNHCCF_FEHEINEJEEK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
