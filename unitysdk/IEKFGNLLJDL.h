#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPMAHKGOBON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEKFGNLLJDL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IEKFGNLLJDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IEKFGNLLJDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FAAE0)
#define IEKFGNLLJDL_GACPFJJNOIF_1_OFFSET UNITYSDK_OFFSET(0x16373B50)
#define IEKFGNLLJDL_GACPFJJNOIF_OFFSET UNITYSDK_OFFSET(0x16373AF0)
#define IEKFGNLLJDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEKFGNLLJDL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FAB20)
#define IEKFGNLLJDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FAB30)
#define IEKFGNLLJDL___INIT_OFFSET UNITYSDK_OFFSET(0x7FAAC0)

inline static constexpr unsigned int IEKFGNLLJDL_TypeDefinitionIndex = 10001;

struct alignas(8) IEKFGNLLJDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEKFGNLLJDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IEKFGNLLJDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEKFGNLLJDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IPMAHKGOBON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPMAHKGOBON&, ::System::Int32&))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IPMAHKGOBON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPMAHKGOBON&))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IEKFGNLLJDL GACPFJJNOIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IEKFGNLLJDL CCPFNEJPEPE)
	{
		return ((::IEKFGNLLJDL(*)(::FlatBuffers::ByteBuffer*, ::IEKFGNLLJDL))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_GACPFJJNOIF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IEKFGNLLJDL GACPFJJNOIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEKFGNLLJDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEKFGNLLJDL_GACPFJJNOIF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
