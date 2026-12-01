#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCIOIEALHKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHJMLOGDGAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CHJMLOGDGAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CHJMLOGDGAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8961B0)
#define CHJMLOGDGAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHJMLOGDGAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x896200)
#define CHJMLOGDGAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8961F0)
#define CHJMLOGDGAL_OILKBACLFAL_1_OFFSET UNITYSDK_OFFSET(0x1CF89900)
#define CHJMLOGDGAL_OILKBACLFAL_OFFSET UNITYSDK_OFFSET(0x1CF89890)
#define CHJMLOGDGAL___INIT_OFFSET UNITYSDK_OFFSET(0x896190)

inline static constexpr unsigned int CHJMLOGDGAL_TypeDefinitionIndex = 15177;

struct alignas(8) CHJMLOGDGAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHJMLOGDGAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CHJMLOGDGAL OILKBACLFAL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHJMLOGDGAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_OILKBACLFAL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CHJMLOGDGAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHJMLOGDGAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GCIOIEALHKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCIOIEALHKK&))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GCIOIEALHKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCIOIEALHKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CHJMLOGDGAL OILKBACLFAL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CHJMLOGDGAL CCPFNEJPEPE)
	{
		return ((::CHJMLOGDGAL(*)(::FlatBuffers::ByteBuffer*, ::CHJMLOGDGAL))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_OILKBACLFAL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMLOGDGAL_ELHEGLOJKPK_OFFSET))(this);
	}
};
