#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNMCFDPEJAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEJBMNKEMEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FEJBMNKEMEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FEJBMNKEMEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F600)
#define FEJBMNKEMEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEJBMNKEMEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F640)
#define FEJBMNKEMEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F5F0)
#define FEJBMNKEMEJ_LOIIJCFMEDI_1_OFFSET UNITYSDK_OFFSET(0x17FA26C0)
#define FEJBMNKEMEJ_LOIIJCFMEDI_OFFSET UNITYSDK_OFFSET(0x17FA2650)
#define FEJBMNKEMEJ___INIT_OFFSET UNITYSDK_OFFSET(0x83F5D0)

inline static constexpr unsigned int FEJBMNKEMEJ_TypeDefinitionIndex = 18044;

struct alignas(8) FEJBMNKEMEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FEJBMNKEMEJ LOIIJCFMEDI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEJBMNKEMEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_LOIIJCFMEDI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FEJBMNKEMEJ LOIIJCFMEDI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FEJBMNKEMEJ CCPFNEJPEPE)
	{
		return ((::FEJBMNKEMEJ(*)(::FlatBuffers::ByteBuffer*, ::FEJBMNKEMEJ))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_LOIIJCFMEDI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNMCFDPEJAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNMCFDPEJAA&))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FEJBMNKEMEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEJBMNKEMEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FNMCFDPEJAA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNMCFDPEJAA&, ::System::Int32&))((::PBYTE)hIl2Cpp + FEJBMNKEMEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
