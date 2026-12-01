#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDKNLEPHHFO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEHHKCOOPAA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEHHKCOOPAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEHHKCOOPAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x898F10)
#define MEHHKCOOPAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEHHKCOOPAA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x898EF0)
#define MEHHKCOOPAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x898F00)
#define MEHHKCOOPAA_NJHOEANAKGA_1_OFFSET UNITYSDK_OFFSET(0x1D23F6F0)
#define MEHHKCOOPAA_NJHOEANAKGA_OFFSET UNITYSDK_OFFSET(0x1D23F680)
#define MEHHKCOOPAA___INIT_OFFSET UNITYSDK_OFFSET(0x898ED0)

inline static constexpr unsigned int MEHHKCOOPAA_TypeDefinitionIndex = 11538;

struct alignas(8) MEHHKCOOPAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEHHKCOOPAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDKNLEPHHFO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDKNLEPHHFO&))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDKNLEPHHFO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDKNLEPHHFO&, ::System::Int32&))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MEHHKCOOPAA NJHOEANAKGA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEHHKCOOPAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_NJHOEANAKGA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MEHHKCOOPAA NJHOEANAKGA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEHHKCOOPAA CCPFNEJPEPE)
	{
		return ((::MEHHKCOOPAA(*)(::FlatBuffers::ByteBuffer*, ::MEHHKCOOPAA))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_NJHOEANAKGA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MEHHKCOOPAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEHHKCOOPAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEHHKCOOPAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
