#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCJKHMKDLNF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MNNEDNPAPPA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MNNEDNPAPPA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MNNEDNPAPPA_FDEBGKBJECN_1_OFFSET UNITYSDK_OFFSET(0x1DA08150)
#define MNNEDNPAPPA_FDEBGKBJECN_OFFSET UNITYSDK_OFFSET(0x1DA080E0)
#define MNNEDNPAPPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3FE0)
#define MNNEDNPAPPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNNEDNPAPPA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3FD0)
#define MNNEDNPAPPA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3FC0)
#define MNNEDNPAPPA___INIT_OFFSET UNITYSDK_OFFSET(0x8A3FA0)

inline static constexpr unsigned int MNNEDNPAPPA_TypeDefinitionIndex = 11896;

struct alignas(8) MNNEDNPAPPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNNEDNPAPPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MNNEDNPAPPA FDEBGKBJECN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNNEDNPAPPA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_FDEBGKBJECN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DCJKHMKDLNF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCJKHMKDLNF&, ::System::Int32&))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MNNEDNPAPPA FDEBGKBJECN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MNNEDNPAPPA CCPFNEJPEPE)
	{
		return ((::MNNEDNPAPPA(*)(::FlatBuffers::ByteBuffer*, ::MNNEDNPAPPA))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_FDEBGKBJECN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCJKHMKDLNF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCJKHMKDLNF&))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MNNEDNPAPPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNNEDNPAPPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNNEDNPAPPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
