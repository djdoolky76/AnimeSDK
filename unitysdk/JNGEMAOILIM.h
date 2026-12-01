#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MADCFEHOGMJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNGEMAOILIM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNGEMAOILIM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNGEMAOILIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B73C0)
#define JNGEMAOILIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNGEMAOILIM_HEOHPAOEOIA_1_OFFSET UNITYSDK_OFFSET(0x149669E0)
#define JNGEMAOILIM_HEOHPAOEOIA_OFFSET UNITYSDK_OFFSET(0x14966970)
#define JNGEMAOILIM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B73B0)
#define JNGEMAOILIM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B73A0)
#define JNGEMAOILIM___INIT_OFFSET UNITYSDK_OFFSET(0x7B7380)

inline static constexpr unsigned int JNGEMAOILIM_TypeDefinitionIndex = 15450;

struct alignas(8) JNGEMAOILIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGEMAOILIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNGEMAOILIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGEMAOILIM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MADCFEHOGMJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MADCFEHOGMJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + JNGEMAOILIM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JNGEMAOILIM HEOHPAOEOIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNGEMAOILIM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNGEMAOILIM_HEOHPAOEOIA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JNGEMAOILIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNGEMAOILIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNGEMAOILIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGEMAOILIM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JNGEMAOILIM HEOHPAOEOIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNGEMAOILIM CCPFNEJPEPE)
	{
		return ((::JNGEMAOILIM(*)(::FlatBuffers::ByteBuffer*, ::JNGEMAOILIM))((::PBYTE)hIl2Cpp + JNGEMAOILIM_HEOHPAOEOIA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MADCFEHOGMJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MADCFEHOGMJ&))((::PBYTE)hIl2Cpp + JNGEMAOILIM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
