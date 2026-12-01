#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NBIAMEAFFOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMGBJIJCEIH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NMGBJIJCEIH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMGBJIJCEIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87ECE0)
#define NMGBJIJCEIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMGBJIJCEIH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87ED20)
#define NMGBJIJCEIH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87ED30)
#define NMGBJIJCEIH_LOPONDAKHLD_1_OFFSET UNITYSDK_OFFSET(0x1AB7EDA0)
#define NMGBJIJCEIH_LOPONDAKHLD_OFFSET UNITYSDK_OFFSET(0x1AB7EBE0)
#define NMGBJIJCEIH___INIT_OFFSET UNITYSDK_OFFSET(0x87ECC0)

inline static constexpr unsigned int NMGBJIJCEIH_TypeDefinitionIndex = 16878;

struct alignas(8) NMGBJIJCEIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGBJIJCEIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NBIAMEAFFOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBIAMEAFFOH&))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NMGBJIJCEIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMGBJIJCEIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NMGBJIJCEIH LOPONDAKHLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMGBJIJCEIH CCPFNEJPEPE)
	{
		return ((::NMGBJIJCEIH(*)(::FlatBuffers::ByteBuffer*, ::NMGBJIJCEIH))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_LOPONDAKHLD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NBIAMEAFFOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBIAMEAFFOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NMGBJIJCEIH LOPONDAKHLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMGBJIJCEIH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGBJIJCEIH_LOPONDAKHLD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
