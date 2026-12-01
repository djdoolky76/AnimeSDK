#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DFCAILOOHHC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPGMDHIJHFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPGMDHIJHFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPGMDHIJHFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x936090)
#define PPGMDHIJHFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPGMDHIJHFM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x9360D0)
#define PPGMDHIJHFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x936080)
#define PPGMDHIJHFM_NNAGKJLECNI_1_OFFSET UNITYSDK_OFFSET(0x1EB51C50)
#define PPGMDHIJHFM_NNAGKJLECNI_OFFSET UNITYSDK_OFFSET(0x1EB51B50)
#define PPGMDHIJHFM___INIT_OFFSET UNITYSDK_OFFSET(0x936060)

inline static constexpr unsigned int PPGMDHIJHFM_TypeDefinitionIndex = 13799;

struct alignas(8) PPGMDHIJHFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPGMDHIJHFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PPGMDHIJHFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPGMDHIJHFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PPGMDHIJHFM NNAGKJLECNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPGMDHIJHFM CCPFNEJPEPE)
	{
		return ((::PPGMDHIJHFM(*)(::FlatBuffers::ByteBuffer*, ::PPGMDHIJHFM))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_NNAGKJLECNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DFCAILOOHHC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFCAILOOHHC&))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PPGMDHIJHFM NNAGKJLECNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPGMDHIJHFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_NNAGKJLECNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DFCAILOOHHC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFCAILOOHHC&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPGMDHIJHFM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
