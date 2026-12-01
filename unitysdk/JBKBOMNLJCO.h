#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDCOOAIHLGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBKBOMNLJCO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JBKBOMNLJCO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBKBOMNLJCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8297A0)
#define JBKBOMNLJCO_GCCMFBKKOPH_1_OFFSET UNITYSDK_OFFSET(0x17708990)
#define JBKBOMNLJCO_GCCMFBKKOPH_OFFSET UNITYSDK_OFFSET(0x17708690)
#define JBKBOMNLJCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBKBOMNLJCO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829790)
#define JBKBOMNLJCO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8297E0)
#define JBKBOMNLJCO___INIT_OFFSET UNITYSDK_OFFSET(0x829770)

inline static constexpr unsigned int JBKBOMNLJCO_TypeDefinitionIndex = 11297;

struct alignas(8) JBKBOMNLJCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBKBOMNLJCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JBKBOMNLJCO GCCMFBKKOPH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBKBOMNLJCO CCPFNEJPEPE)
	{
		return ((::JBKBOMNLJCO(*)(::FlatBuffers::ByteBuffer*, ::JBKBOMNLJCO))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_GCCMFBKKOPH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDCOOAIHLGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDCOOAIHLGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDCOOAIHLGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDCOOAIHLGK&))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JBKBOMNLJCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBKBOMNLJCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JBKBOMNLJCO GCCMFBKKOPH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBKBOMNLJCO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBKBOMNLJCO_GCCMFBKKOPH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
