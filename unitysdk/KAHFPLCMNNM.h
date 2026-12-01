#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CLODHJMDBLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAHFPLCMNNM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KAHFPLCMNNM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KAHFPLCMNNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB2E0)
#define KAHFPLCMNNM_FKGBKNMNMID_1_OFFSET UNITYSDK_OFFSET(0x163838D0)
#define KAHFPLCMNNM_FKGBKNMNMID_OFFSET UNITYSDK_OFFSET(0x16383860)
#define KAHFPLCMNNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KAHFPLCMNNM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FB2C0)
#define KAHFPLCMNNM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB2D0)
#define KAHFPLCMNNM___INIT_OFFSET UNITYSDK_OFFSET(0x7FB2A0)

inline static constexpr unsigned int KAHFPLCMNNM_TypeDefinitionIndex = 14988;

struct alignas(8) KAHFPLCMNNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAHFPLCMNNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CLODHJMDBLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLODHJMDBLC&))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CLODHJMDBLC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLODHJMDBLC&, ::System::Int32&))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KAHFPLCMNNM FKGBKNMNMID(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAHFPLCMNNM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_FKGBKNMNMID_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KAHFPLCMNNM FKGBKNMNMID_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KAHFPLCMNNM CCPFNEJPEPE)
	{
		return ((::KAHFPLCMNNM(*)(::FlatBuffers::ByteBuffer*, ::KAHFPLCMNNM))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_FKGBKNMNMID_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KAHFPLCMNNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KAHFPLCMNNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KAHFPLCMNNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
