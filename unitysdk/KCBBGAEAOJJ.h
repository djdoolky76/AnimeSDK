#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJIPNCFIGCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCBBGAEAOJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KCBBGAEAOJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KCBBGAEAOJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852E10)
#define KCBBGAEAOJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCBBGAEAOJJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852E60)
#define KCBBGAEAOJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852E50)
#define KCBBGAEAOJJ_MGFBJKDDGEB_1_OFFSET UNITYSDK_OFFSET(0x189130A0)
#define KCBBGAEAOJJ_MGFBJKDDGEB_OFFSET UNITYSDK_OFFSET(0x18912FA0)
#define KCBBGAEAOJJ___INIT_OFFSET UNITYSDK_OFFSET(0x852DF0)

inline static constexpr unsigned int KCBBGAEAOJJ_TypeDefinitionIndex = 13301;

struct alignas(8) KCBBGAEAOJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJIPNCFIGCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJIPNCFIGCN&))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KCBBGAEAOJJ MGFBJKDDGEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KCBBGAEAOJJ CCPFNEJPEPE)
	{
		return ((::KCBBGAEAOJJ(*)(::FlatBuffers::ByteBuffer*, ::KCBBGAEAOJJ))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_MGFBJKDDGEB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KCBBGAEAOJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCBBGAEAOJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KCBBGAEAOJJ MGFBJKDDGEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCBBGAEAOJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_MGFBJKDDGEB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OJIPNCFIGCN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJIPNCFIGCN&, ::System::Int32&))((::PBYTE)hIl2Cpp + KCBBGAEAOJJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
