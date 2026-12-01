#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKGHONPGGHA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OONBPNJEILI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OONBPNJEILI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OONBPNJEILI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D680)
#define OONBPNJEILI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OONBPNJEILI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D670)
#define OONBPNJEILI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D660)
#define OONBPNJEILI_MNECKHLGDNF_1_OFFSET UNITYSDK_OFFSET(0x1E7C3DC0)
#define OONBPNJEILI_MNECKHLGDNF_OFFSET UNITYSDK_OFFSET(0x1E7C3B20)
#define OONBPNJEILI___INIT_OFFSET UNITYSDK_OFFSET(0x92D640)

inline static constexpr unsigned int OONBPNJEILI_TypeDefinitionIndex = 10576;

struct alignas(8) OONBPNJEILI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OONBPNJEILI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OONBPNJEILI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OONBPNJEILI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OONBPNJEILI MNECKHLGDNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OONBPNJEILI CCPFNEJPEPE)
	{
		return ((::OONBPNJEILI(*)(::FlatBuffers::ByteBuffer*, ::OONBPNJEILI))((::PBYTE)hIl2Cpp + OONBPNJEILI_MNECKHLGDNF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BKGHONPGGHA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKGHONPGGHA&, ::System::Int32&))((::PBYTE)hIl2Cpp + OONBPNJEILI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKGHONPGGHA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKGHONPGGHA&))((::PBYTE)hIl2Cpp + OONBPNJEILI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OONBPNJEILI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OONBPNJEILI MNECKHLGDNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OONBPNJEILI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OONBPNJEILI_MNECKHLGDNF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OONBPNJEILI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OONBPNJEILI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OONBPNJEILI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
