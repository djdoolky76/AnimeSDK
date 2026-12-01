#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DFAOMEMEHCF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PLGINPNFKAM_CMMCNCBCEBL_1_OFFSET UNITYSDK_OFFSET(0x1F165760)
#define PLGINPNFKAM_CMMCNCBCEBL_OFFSET UNITYSDK_OFFSET(0x1F1656F0)
#define PLGINPNFKAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PLGINPNFKAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PLGINPNFKAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94F1C0)
#define PLGINPNFKAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLGINPNFKAM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94F1B0)
#define PLGINPNFKAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94F1A0)
#define PLGINPNFKAM___INIT_OFFSET UNITYSDK_OFFSET(0x94F180)

inline static constexpr unsigned int PLGINPNFKAM_TypeDefinitionIndex = 16115;

struct alignas(8) PLGINPNFKAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGINPNFKAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLGINPNFKAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGINPNFKAM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGINPNFKAM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PLGINPNFKAM CMMCNCBCEBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLGINPNFKAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLGINPNFKAM_CMMCNCBCEBL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DFAOMEMEHCF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFAOMEMEHCF&))((::PBYTE)hIl2Cpp + PLGINPNFKAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DFAOMEMEHCF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFAOMEMEHCF&, ::System::Int32&))((::PBYTE)hIl2Cpp + PLGINPNFKAM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::PLGINPNFKAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLGINPNFKAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLGINPNFKAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PLGINPNFKAM CMMCNCBCEBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PLGINPNFKAM CCPFNEJPEPE)
	{
		return ((::PLGINPNFKAM(*)(::FlatBuffers::ByteBuffer*, ::PLGINPNFKAM))((::PBYTE)hIl2Cpp + PLGINPNFKAM_CMMCNCBCEBL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
