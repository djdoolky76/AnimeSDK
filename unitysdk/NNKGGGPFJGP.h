#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CCFELDFJBKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNKGGGPFJGP_DFHAJDAHINI_1_OFFSET UNITYSDK_OFFSET(0x1BB927C0)
#define NNKGGGPFJGP_DFHAJDAHINI_OFFSET UNITYSDK_OFFSET(0x1BB92750)
#define NNKGGGPFJGP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNKGGGPFJGP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNKGGGPFJGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887400)
#define NNKGGGPFJGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNKGGGPFJGP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8873E0)
#define NNKGGGPFJGP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8873F0)
#define NNKGGGPFJGP___INIT_OFFSET UNITYSDK_OFFSET(0x8873C0)

inline static constexpr unsigned int NNKGGGPFJGP_TypeDefinitionIndex = 12274;

struct alignas(8) NNKGGGPFJGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNKGGGPFJGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CCFELDFJBKE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCFELDFJBKE&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NNKGGGPFJGP DFHAJDAHINI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNKGGGPFJGP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_DFHAJDAHINI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NNKGGGPFJGP DFHAJDAHINI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNKGGGPFJGP CCPFNEJPEPE)
	{
		return ((::NNKGGGPFJGP(*)(::FlatBuffers::ByteBuffer*, ::NNKGGGPFJGP))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_DFHAJDAHINI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NNKGGGPFJGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNKGGGPFJGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CCFELDFJBKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CCFELDFJBKE&))((::PBYTE)hIl2Cpp + NNKGGGPFJGP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
