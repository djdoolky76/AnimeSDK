#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBOBDJALOPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEIGKEGGPHG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEIGKEGGPHG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEIGKEGGPHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E7B0)
#define OEIGKEGGPHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEIGKEGGPHG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E790)
#define OEIGKEGGPHG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E7A0)
#define OEIGKEGGPHG_NKGBIELLIBD_1_OFFSET UNITYSDK_OFFSET(0x1F155950)
#define OEIGKEGGPHG_NKGBIELLIBD_OFFSET UNITYSDK_OFFSET(0x1F1558E0)
#define OEIGKEGGPHG___INIT_OFFSET UNITYSDK_OFFSET(0x94E770)

inline static constexpr unsigned int OEIGKEGGPHG_TypeDefinitionIndex = 13889;

struct alignas(8) OEIGKEGGPHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEIGKEGGPHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OEIGKEGGPHG NKGBIELLIBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEIGKEGGPHG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_NKGBIELLIBD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OEIGKEGGPHG NKGBIELLIBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEIGKEGGPHG CCPFNEJPEPE)
	{
		return ((::OEIGKEGGPHG(*)(::FlatBuffers::ByteBuffer*, ::OEIGKEGGPHG))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_NKGBIELLIBD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBOBDJALOPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBOBDJALOPL&))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBOBDJALOPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBOBDJALOPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OEIGKEGGPHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEIGKEGGPHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEIGKEGGPHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
