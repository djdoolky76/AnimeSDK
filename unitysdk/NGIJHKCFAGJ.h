#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOHCICFMKGF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGIJHKCFAGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NGIJHKCFAGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGIJHKCFAGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935410)
#define NGIJHKCFAGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGIJHKCFAGJ_GJEFPDJPIHG_1_OFFSET UNITYSDK_OFFSET(0x1EB389C0)
#define NGIJHKCFAGJ_GJEFPDJPIHG_OFFSET UNITYSDK_OFFSET(0x1EB38820)
#define NGIJHKCFAGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935400)
#define NGIJHKCFAGJ___INIT_OFFSET UNITYSDK_OFFSET(0x9353E0)

inline static constexpr unsigned int NGIJHKCFAGJ_TypeDefinitionIndex = 10481;

struct alignas(8) NGIJHKCFAGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NGIJHKCFAGJ GJEFPDJPIHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGIJHKCFAGJ CCPFNEJPEPE)
	{
		return ((::NGIJHKCFAGJ(*)(::FlatBuffers::ByteBuffer*, ::NGIJHKCFAGJ))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_GJEFPDJPIHG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOHCICFMKGF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOHCICFMKGF&))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NGIJHKCFAGJ GJEFPDJPIHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGIJHKCFAGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_GJEFPDJPIHG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NGIJHKCFAGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGIJHKCFAGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGIJHKCFAGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
