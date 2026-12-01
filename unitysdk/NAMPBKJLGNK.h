#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPIFEEEPLDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NAMPBKJLGNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NAMPBKJLGNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NAMPBKJLGNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F540)
#define NAMPBKJLGNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAMPBKJLGNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F530)
#define NAMPBKJLGNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F580)
#define NAMPBKJLGNK_KOCPCPHKNDJ_1_OFFSET UNITYSDK_OFFSET(0x1D7F4880)
#define NAMPBKJLGNK_KOCPCPHKNDJ_OFFSET UNITYSDK_OFFSET(0x1D7F4810)
#define NAMPBKJLGNK___INIT_OFFSET UNITYSDK_OFFSET(0x89F510)

inline static constexpr unsigned int NAMPBKJLGNK_TypeDefinitionIndex = 16930;

struct alignas(8) NAMPBKJLGNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAMPBKJLGNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HPIFEEEPLDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPIFEEEPLDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NAMPBKJLGNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAMPBKJLGNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NAMPBKJLGNK KOCPCPHKNDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAMPBKJLGNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_KOCPCPHKNDJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPIFEEEPLDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPIFEEEPLDN&))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NAMPBKJLGNK KOCPCPHKNDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NAMPBKJLGNK CCPFNEJPEPE)
	{
		return ((::NAMPBKJLGNK(*)(::FlatBuffers::ByteBuffer*, ::NAMPBKJLGNK))((::PBYTE)hIl2Cpp + NAMPBKJLGNK_KOCPCPHKNDJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
