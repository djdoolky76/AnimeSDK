#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GMNMFBGOHPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPAJDEHFNFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EPAJDEHFNFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EPAJDEHFNFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C2E0)
#define EPAJDEHFNFC_GDCNPHLALHJ_1_OFFSET UNITYSDK_OFFSET(0x1A6C94F0)
#define EPAJDEHFNFC_GDCNPHLALHJ_OFFSET UNITYSDK_OFFSET(0x1A6C9490)
#define EPAJDEHFNFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPAJDEHFNFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C320)
#define EPAJDEHFNFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C330)
#define EPAJDEHFNFC___INIT_OFFSET UNITYSDK_OFFSET(0x87C2C0)

inline static constexpr unsigned int EPAJDEHFNFC_TypeDefinitionIndex = 10679;

struct alignas(8) EPAJDEHFNFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPAJDEHFNFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EPAJDEHFNFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPAJDEHFNFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GMNMFBGOHPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMNMFBGOHPE&))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GMNMFBGOHPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMNMFBGOHPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EPAJDEHFNFC GDCNPHLALHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EPAJDEHFNFC CCPFNEJPEPE)
	{
		return ((::EPAJDEHFNFC(*)(::FlatBuffers::ByteBuffer*, ::EPAJDEHFNFC))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_GDCNPHLALHJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EPAJDEHFNFC GDCNPHLALHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPAJDEHFNFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_GDCNPHLALHJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAJDEHFNFC_IGEMJOIFLJN_OFFSET))(this);
	}
};
