#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NALNIBODKNJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GECEMMGEFPJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GECEMMGEFPJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GECEMMGEFPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864830)
#define GECEMMGEFPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GECEMMGEFPJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864820)
#define GECEMMGEFPJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864810)
#define GECEMMGEFPJ_OCNJBPFIIOE_1_OFFSET UNITYSDK_OFFSET(0x1904D590)
#define GECEMMGEFPJ_OCNJBPFIIOE_OFFSET UNITYSDK_OFFSET(0x1904D490)
#define GECEMMGEFPJ___INIT_OFFSET UNITYSDK_OFFSET(0x8647F0)

inline static constexpr unsigned int GECEMMGEFPJ_TypeDefinitionIndex = 17011;

struct alignas(8) GECEMMGEFPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GECEMMGEFPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GECEMMGEFPJ OCNJBPFIIOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GECEMMGEFPJ CCPFNEJPEPE)
	{
		return ((::GECEMMGEFPJ(*)(::FlatBuffers::ByteBuffer*, ::GECEMMGEFPJ))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_OCNJBPFIIOE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GECEMMGEFPJ OCNJBPFIIOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GECEMMGEFPJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_OCNJBPFIIOE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NALNIBODKNJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NALNIBODKNJ&))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NALNIBODKNJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NALNIBODKNJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GECEMMGEFPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GECEMMGEFPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GECEMMGEFPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
