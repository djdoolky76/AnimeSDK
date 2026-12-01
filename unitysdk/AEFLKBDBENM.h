#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NEFCBFFOJIO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEFLKBDBENM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEFLKBDBENM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEFLKBDBENM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8630)
#define AEFLKBDBENM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEFLKBDBENM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8670)
#define AEFLKBDBENM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8620)
#define AEFLKBDBENM_NNBGLAOGHIE_1_OFFSET UNITYSDK_OFFSET(0x14997F50)
#define AEFLKBDBENM_NNBGLAOGHIE_OFFSET UNITYSDK_OFFSET(0x14997EF0)
#define AEFLKBDBENM___INIT_OFFSET UNITYSDK_OFFSET(0x7B8600)

inline static constexpr unsigned int AEFLKBDBENM_TypeDefinitionIndex = 16188;

struct alignas(8) AEFLKBDBENM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFLKBDBENM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEFLKBDBENM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFLKBDBENM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AEFLKBDBENM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEFLKBDBENM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEFLKBDBENM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NEFCBFFOJIO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NEFCBFFOJIO&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEFLKBDBENM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NEFCBFFOJIO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NEFCBFFOJIO&))((::PBYTE)hIl2Cpp + AEFLKBDBENM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AEFLKBDBENM NNBGLAOGHIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEFLKBDBENM CCPFNEJPEPE)
	{
		return ((::AEFLKBDBENM(*)(::FlatBuffers::ByteBuffer*, ::AEFLKBDBENM))((::PBYTE)hIl2Cpp + AEFLKBDBENM_NNBGLAOGHIE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFLKBDBENM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AEFLKBDBENM NNBGLAOGHIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEFLKBDBENM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEFLKBDBENM_NNBGLAOGHIE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
