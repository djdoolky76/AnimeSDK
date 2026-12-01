#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPMJHMBGBBK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AOFIDDDEGNE_DKOOEPMNCFA_1_OFFSET UNITYSDK_OFFSET(0x16B122C0)
#define AOFIDDDEGNE_DKOOEPMNCFA_OFFSET UNITYSDK_OFFSET(0x16B11FC0)
#define AOFIDDDEGNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AOFIDDDEGNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AOFIDDDEGNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DB20)
#define AOFIDDDEGNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOFIDDDEGNE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80DB60)
#define AOFIDDDEGNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DB10)
#define AOFIDDDEGNE___INIT_OFFSET UNITYSDK_OFFSET(0x80DAF0)

inline static constexpr unsigned int AOFIDDDEGNE_TypeDefinitionIndex = 16638;

struct alignas(8) AOFIDDDEGNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOFIDDDEGNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AOFIDDDEGNE DKOOEPMNCFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AOFIDDDEGNE CCPFNEJPEPE)
	{
		return ((::AOFIDDDEGNE(*)(::FlatBuffers::ByteBuffer*, ::AOFIDDDEGNE))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_DKOOEPMNCFA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PPMJHMBGBBK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPMJHMBGBBK&))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AOFIDDDEGNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOFIDDDEGNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PPMJHMBGBBK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPMJHMBGBBK&, ::System::Int32&))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AOFIDDDEGNE DKOOEPMNCFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOFIDDDEGNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_DKOOEPMNCFA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFIDDDEGNE_ELHEGLOJKPK_OFFSET))(this);
	}
};
