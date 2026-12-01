#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLAADOJGEEM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKFOONECGAO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DKFOONECGAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKFOONECGAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BB70)
#define DKFOONECGAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKFOONECGAO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86BBC0)
#define DKFOONECGAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86BBB0)
#define DKFOONECGAO_MJPKCIPFAII_1_OFFSET UNITYSDK_OFFSET(0x190BF830)
#define DKFOONECGAO_MJPKCIPFAII_OFFSET UNITYSDK_OFFSET(0x190BF7C0)
#define DKFOONECGAO___INIT_OFFSET UNITYSDK_OFFSET(0x86BB50)

inline static constexpr unsigned int DKFOONECGAO_TypeDefinitionIndex = 12615;

struct alignas(8) DKFOONECGAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFOONECGAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKFOONECGAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KLAADOJGEEM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLAADOJGEEM&))((::PBYTE)hIl2Cpp + DKFOONECGAO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DKFOONECGAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKFOONECGAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKFOONECGAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DKFOONECGAO MJPKCIPFAII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKFOONECGAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKFOONECGAO_MJPKCIPFAII_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DKFOONECGAO MJPKCIPFAII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKFOONECGAO CCPFNEJPEPE)
	{
		return ((::DKFOONECGAO(*)(::FlatBuffers::ByteBuffer*, ::DKFOONECGAO))((::PBYTE)hIl2Cpp + DKFOONECGAO_MJPKCIPFAII_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFOONECGAO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFOONECGAO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KLAADOJGEEM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLAADOJGEEM&, ::System::Int32&))((::PBYTE)hIl2Cpp + DKFOONECGAO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
