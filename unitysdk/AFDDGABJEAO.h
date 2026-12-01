#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MCMHGKPJEIN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFDDGABJEAO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFDDGABJEAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFDDGABJEAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1390)
#define AFDDGABJEAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFDDGABJEAO_HOKHMDGELDL_1_OFFSET UNITYSDK_OFFSET(0x15273E30)
#define AFDDGABJEAO_HOKHMDGELDL_OFFSET UNITYSDK_OFFSET(0x15273DC0)
#define AFDDGABJEAO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1380)
#define AFDDGABJEAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1370)
#define AFDDGABJEAO___INIT_OFFSET UNITYSDK_OFFSET(0x7D1350)

inline static constexpr unsigned int AFDDGABJEAO_TypeDefinitionIndex = 10385;

struct alignas(8) AFDDGABJEAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDDGABJEAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFDDGABJEAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDDGABJEAO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDDGABJEAO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AFDDGABJEAO HOKHMDGELDL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFDDGABJEAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFDDGABJEAO_HOKHMDGELDL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MCMHGKPJEIN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCMHGKPJEIN&, ::System::Int32&))((::PBYTE)hIl2Cpp + AFDDGABJEAO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AFDDGABJEAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFDDGABJEAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFDDGABJEAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MCMHGKPJEIN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCMHGKPJEIN&))((::PBYTE)hIl2Cpp + AFDDGABJEAO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AFDDGABJEAO HOKHMDGELDL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFDDGABJEAO CCPFNEJPEPE)
	{
		return ((::AFDDGABJEAO(*)(::FlatBuffers::ByteBuffer*, ::AFDDGABJEAO))((::PBYTE)hIl2Cpp + AFDDGABJEAO_HOKHMDGELDL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
