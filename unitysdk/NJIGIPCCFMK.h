#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BIJPLJPNFID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJIGIPCCFMK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJIGIPCCFMK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJIGIPCCFMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C3A0)
#define NJIGIPCCFMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJIGIPCCFMK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C390)
#define NJIGIPCCFMK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C380)
#define NJIGIPCCFMK_PJPGIBKPADF_1_OFFSET UNITYSDK_OFFSET(0x1D541610)
#define NJIGIPCCFMK_PJPGIBKPADF_OFFSET UNITYSDK_OFFSET(0x1D541310)
#define NJIGIPCCFMK___INIT_OFFSET UNITYSDK_OFFSET(0x89C360)

inline static constexpr unsigned int NJIGIPCCFMK_TypeDefinitionIndex = 13841;

struct alignas(8) NJIGIPCCFMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJIGIPCCFMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NJIGIPCCFMK PJPGIBKPADF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJIGIPCCFMK CCPFNEJPEPE)
	{
		return ((::NJIGIPCCFMK(*)(::FlatBuffers::ByteBuffer*, ::NJIGIPCCFMK))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_PJPGIBKPADF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BIJPLJPNFID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIJPLJPNFID&))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BIJPLJPNFID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BIJPLJPNFID&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NJIGIPCCFMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJIGIPCCFMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NJIGIPCCFMK PJPGIBKPADF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJIGIPCCFMK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJIGIPCCFMK_PJPGIBKPADF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
