#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGFNPFNFDEH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOMLGMMBENH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOMLGMMBENH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOMLGMMBENH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3BB0)
#define FOMLGMMBENH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOMLGMMBENH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3BF0)
#define FOMLGMMBENH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3BA0)
#define FOMLGMMBENH_IJHLFKPAPLA_1_OFFSET UNITYSDK_OFFSET(0x152B3070)
#define FOMLGMMBENH_IJHLFKPAPLA_OFFSET UNITYSDK_OFFSET(0x152B3000)
#define FOMLGMMBENH___INIT_OFFSET UNITYSDK_OFFSET(0x7D3B80)

inline static constexpr unsigned int FOMLGMMBENH_TypeDefinitionIndex = 15315;

struct alignas(8) FOMLGMMBENH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMLGMMBENH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOMLGMMBENH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGFNPFNFDEH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGFNPFNFDEH&))((::PBYTE)hIl2Cpp + FOMLGMMBENH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMLGMMBENH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMLGMMBENH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOMLGMMBENH IJHLFKPAPLA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOMLGMMBENH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOMLGMMBENH_IJHLFKPAPLA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FOMLGMMBENH IJHLFKPAPLA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOMLGMMBENH CCPFNEJPEPE)
	{
		return ((::FOMLGMMBENH(*)(::FlatBuffers::ByteBuffer*, ::FOMLGMMBENH))((::PBYTE)hIl2Cpp + FOMLGMMBENH_IJHLFKPAPLA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FOMLGMMBENH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOMLGMMBENH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOMLGMMBENH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GGFNPFNFDEH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGFNPFNFDEH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOMLGMMBENH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
