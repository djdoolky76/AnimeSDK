#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LIGNMADCMMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFACPDBDMAO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MFACPDBDMAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MFACPDBDMAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7EF0)
#define MFACPDBDMAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFACPDBDMAO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7EE0)
#define MFACPDBDMAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7F30)
#define MFACPDBDMAO_MBNPEBKDBGN_1_OFFSET UNITYSDK_OFFSET(0x1497CE00)
#define MFACPDBDMAO_MBNPEBKDBGN_OFFSET UNITYSDK_OFFSET(0x1497CD90)
#define MFACPDBDMAO___INIT_OFFSET UNITYSDK_OFFSET(0x7B7EC0)

inline static constexpr unsigned int MFACPDBDMAO_TypeDefinitionIndex = 14026;

struct alignas(8) MFACPDBDMAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFACPDBDMAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFACPDBDMAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LIGNMADCMMI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIGNMADCMMI&, ::System::Int32&))((::PBYTE)hIl2Cpp + MFACPDBDMAO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MFACPDBDMAO MBNPEBKDBGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFACPDBDMAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFACPDBDMAO_MBNPEBKDBGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFACPDBDMAO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MFACPDBDMAO MBNPEBKDBGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MFACPDBDMAO CCPFNEJPEPE)
	{
		return ((::MFACPDBDMAO(*)(::FlatBuffers::ByteBuffer*, ::MFACPDBDMAO))((::PBYTE)hIl2Cpp + MFACPDBDMAO_MBNPEBKDBGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MFACPDBDMAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFACPDBDMAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFACPDBDMAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFACPDBDMAO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LIGNMADCMMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIGNMADCMMI&))((::PBYTE)hIl2Cpp + MFACPDBDMAO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
