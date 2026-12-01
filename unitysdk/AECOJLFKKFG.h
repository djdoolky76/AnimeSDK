#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLGKBIOMGHI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AECOJLFKKFG_DMPOJIPGIIM_1_OFFSET UNITYSDK_OFFSET(0x17951DC0)
#define AECOJLFKKFG_DMPOJIPGIIM_OFFSET UNITYSDK_OFFSET(0x17951D50)
#define AECOJLFKKFG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AECOJLFKKFG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AECOJLFKKFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830260)
#define AECOJLFKKFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AECOJLFKKFG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8302B0)
#define AECOJLFKKFG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8302A0)
#define AECOJLFKKFG___INIT_OFFSET UNITYSDK_OFFSET(0x830240)

inline static constexpr unsigned int AECOJLFKKFG_TypeDefinitionIndex = 15677;

struct alignas(8) AECOJLFKKFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECOJLFKKFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECOJLFKKFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AECOJLFKKFG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AECOJLFKKFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AECOJLFKKFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECOJLFKKFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECOJLFKKFG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLGKBIOMGHI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLGKBIOMGHI&))((::PBYTE)hIl2Cpp + AECOJLFKKFG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AECOJLFKKFG DMPOJIPGIIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AECOJLFKKFG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECOJLFKKFG_DMPOJIPGIIM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AECOJLFKKFG DMPOJIPGIIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AECOJLFKKFG CCPFNEJPEPE)
	{
		return ((::AECOJLFKKFG(*)(::FlatBuffers::ByteBuffer*, ::AECOJLFKKFG))((::PBYTE)hIl2Cpp + AECOJLFKKFG_DMPOJIPGIIM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DLGKBIOMGHI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLGKBIOMGHI&, ::System::Int32&))((::PBYTE)hIl2Cpp + AECOJLFKKFG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
