#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GEEANGLJEAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDDNLDNLJDB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDDNLDNLJDB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDDNLDNLJDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9900)
#define DDDNLDNLJDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDDNLDNLJDB_HCFMFOMAFMB_1_OFFSET UNITYSDK_OFFSET(0x149E0C30)
#define DDDNLDNLJDB_HCFMFOMAFMB_OFFSET UNITYSDK_OFFSET(0x149E0BC0)
#define DDDNLDNLJDB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9940)
#define DDDNLDNLJDB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B98F0)
#define DDDNLDNLJDB___INIT_OFFSET UNITYSDK_OFFSET(0x7B98D0)

inline static constexpr unsigned int DDDNLDNLJDB_TypeDefinitionIndex = 16583;

struct alignas(8) DDDNLDNLJDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDDNLDNLJDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DDDNLDNLJDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDDNLDNLJDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GEEANGLJEAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEEANGLJEAK&))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DDDNLDNLJDB HCFMFOMAFMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDDNLDNLJDB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_HCFMFOMAFMB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GEEANGLJEAK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEEANGLJEAK&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DDDNLDNLJDB HCFMFOMAFMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDDNLDNLJDB CCPFNEJPEPE)
	{
		return ((::DDDNLDNLJDB(*)(::FlatBuffers::ByteBuffer*, ::DDDNLDNLJDB))((::PBYTE)hIl2Cpp + DDDNLDNLJDB_HCFMFOMAFMB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
