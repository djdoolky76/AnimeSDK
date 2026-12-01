#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/POAABLOODBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICKGDMGLBKM_EDJCLBCICFK_1_OFFSET UNITYSDK_OFFSET(0x149571B0)
#define ICKGDMGLBKM_EDJCLBCICFK_OFFSET UNITYSDK_OFFSET(0x14957140)
#define ICKGDMGLBKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICKGDMGLBKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICKGDMGLBKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B69A0)
#define ICKGDMGLBKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICKGDMGLBKM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6980)
#define ICKGDMGLBKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6990)
#define ICKGDMGLBKM___INIT_OFFSET UNITYSDK_OFFSET(0x7B6960)

inline static constexpr unsigned int ICKGDMGLBKM_TypeDefinitionIndex = 9586;

struct alignas(8) ICKGDMGLBKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICKGDMGLBKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ICKGDMGLBKM EDJCLBCICFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICKGDMGLBKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_EDJCLBCICFK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::POAABLOODBF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::POAABLOODBF&, ::System::Int32&))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ICKGDMGLBKM EDJCLBCICFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICKGDMGLBKM CCPFNEJPEPE)
	{
		return ((::ICKGDMGLBKM(*)(::FlatBuffers::ByteBuffer*, ::ICKGDMGLBKM))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_EDJCLBCICFK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::POAABLOODBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::POAABLOODBF&))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ICKGDMGLBKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICKGDMGLBKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKGDMGLBKM_ELHEGLOJKPK_OFFSET))(this);
	}
};
