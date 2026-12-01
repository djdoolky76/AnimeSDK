#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GENDKIPNEPM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONEJNHBNLPG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONEJNHBNLPG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONEJNHBNLPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8445C0)
#define ONEJNHBNLPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONEJNHBNLPG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844600)
#define ONEJNHBNLPG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8445B0)
#define ONEJNHBNLPG_MMAIPCFBKGD_1_OFFSET UNITYSDK_OFFSET(0x18097FF0)
#define ONEJNHBNLPG_MMAIPCFBKGD_OFFSET UNITYSDK_OFFSET(0x18097EB0)
#define ONEJNHBNLPG___INIT_OFFSET UNITYSDK_OFFSET(0x844590)

inline static constexpr unsigned int ONEJNHBNLPG_TypeDefinitionIndex = 11008;

struct alignas(8) ONEJNHBNLPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONEJNHBNLPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ONEJNHBNLPG MMAIPCFBKGD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONEJNHBNLPG CCPFNEJPEPE)
	{
		return ((::ONEJNHBNLPG(*)(::FlatBuffers::ByteBuffer*, ::ONEJNHBNLPG))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_MMAIPCFBKGD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GENDKIPNEPM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GENDKIPNEPM&))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ONEJNHBNLPG MMAIPCFBKGD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONEJNHBNLPG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_MMAIPCFBKGD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ONEJNHBNLPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONEJNHBNLPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GENDKIPNEPM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GENDKIPNEPM&, ::System::Int32&))((::PBYTE)hIl2Cpp + ONEJNHBNLPG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
