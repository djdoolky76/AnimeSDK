#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLFEFMCDLPN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDKLPKIIEEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDKLPKIIEEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDKLPKIIEEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E9A0)
#define DDKLPKIIEEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDKLPKIIEEJ_HMBKKIBKLGN_1_OFFSET UNITYSDK_OFFSET(0x17F8D250)
#define DDKLPKIIEEJ_HMBKKIBKLGN_OFFSET UNITYSDK_OFFSET(0x17F8D1E0)
#define DDKLPKIIEEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E9F0)
#define DDKLPKIIEEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E9E0)
#define DDKLPKIIEEJ___INIT_OFFSET UNITYSDK_OFFSET(0x83E980)

inline static constexpr unsigned int DDKLPKIIEEJ_TypeDefinitionIndex = 18092;

struct alignas(8) DDKLPKIIEEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DDKLPKIIEEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDKLPKIIEEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DDKLPKIIEEJ HMBKKIBKLGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDKLPKIIEEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_HMBKKIBKLGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLFEFMCDLPN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLFEFMCDLPN&))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DDKLPKIIEEJ HMBKKIBKLGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDKLPKIIEEJ CCPFNEJPEPE)
	{
		return ((::DDKLPKIIEEJ(*)(::FlatBuffers::ByteBuffer*, ::DDKLPKIIEEJ))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_HMBKKIBKLGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DLFEFMCDLPN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLFEFMCDLPN&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKLPKIIEEJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
