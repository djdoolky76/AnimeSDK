#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFFGLHKKMJD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLMDCHBOCGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GLMDCHBOCGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GLMDCHBOCGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811630)
#define GLMDCHBOCGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLMDCHBOCGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811670)
#define GLMDCHBOCGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811620)
#define GLMDCHBOCGN_PJKPCDDLKBA_1_OFFSET UNITYSDK_OFFSET(0x16C21BD0)
#define GLMDCHBOCGN_PJKPCDDLKBA_OFFSET UNITYSDK_OFFSET(0x16C21B60)
#define GLMDCHBOCGN___INIT_OFFSET UNITYSDK_OFFSET(0x811600)

inline static constexpr unsigned int GLMDCHBOCGN_TypeDefinitionIndex = 11512;

struct alignas(8) GLMDCHBOCGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLMDCHBOCGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GLMDCHBOCGN PJKPCDDLKBA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLMDCHBOCGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_PJKPCDDLKBA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GLMDCHBOCGN PJKPCDDLKBA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GLMDCHBOCGN CCPFNEJPEPE)
	{
		return ((::GLMDCHBOCGN(*)(::FlatBuffers::ByteBuffer*, ::GLMDCHBOCGN))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_PJKPCDDLKBA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFFGLHKKMJD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFFGLHKKMJD&))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GLMDCHBOCGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLMDCHBOCGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FFFGLHKKMJD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFFGLHKKMJD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GLMDCHBOCGN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
