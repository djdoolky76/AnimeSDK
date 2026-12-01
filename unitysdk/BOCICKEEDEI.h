#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEFNAICEJKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOCICKEEDEI_DONFIEBBMII_1_OFFSET UNITYSDK_OFFSET(0x16CE79B0)
#define BOCICKEEDEI_DONFIEBBMII_OFFSET UNITYSDK_OFFSET(0x16CE7940)
#define BOCICKEEDEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BOCICKEEDEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BOCICKEEDEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8146A0)
#define BOCICKEEDEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOCICKEEDEI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814680)
#define BOCICKEEDEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814690)
#define BOCICKEEDEI___INIT_OFFSET UNITYSDK_OFFSET(0x814660)

inline static constexpr unsigned int BOCICKEEDEI_TypeDefinitionIndex = 14225;

struct alignas(8) BOCICKEEDEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCICKEEDEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOCICKEEDEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BOCICKEEDEI DONFIEBBMII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOCICKEEDEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOCICKEEDEI_DONFIEBBMII_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EEFNAICEJKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EEFNAICEJKD&))((::PBYTE)hIl2Cpp + BOCICKEEDEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCICKEEDEI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EEFNAICEJKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EEFNAICEJKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + BOCICKEEDEI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BOCICKEEDEI DONFIEBBMII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BOCICKEEDEI CCPFNEJPEPE)
	{
		return ((::BOCICKEEDEI(*)(::FlatBuffers::ByteBuffer*, ::BOCICKEEDEI))((::PBYTE)hIl2Cpp + BOCICKEEDEI_DONFIEBBMII_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCICKEEDEI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BOCICKEEDEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOCICKEEDEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOCICKEEDEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
