#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPOHPBIHOAD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BKKAHJJPPFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BKKAHJJPPFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BKKAHJJPPFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AA1C0)
#define BKKAHJJPPFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKKAHJJPPFJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AA1A0)
#define BKKAHJJPPFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AA1B0)
#define BKKAHJJPPFJ_OGINNMKJLMC_1_OFFSET UNITYSDK_OFFSET(0x1458A960)
#define BKKAHJJPPFJ_OGINNMKJLMC_OFFSET UNITYSDK_OFFSET(0x1458A8F0)
#define BKKAHJJPPFJ___INIT_OFFSET UNITYSDK_OFFSET(0x7AA180)

inline static constexpr unsigned int BKKAHJJPPFJ_TypeDefinitionIndex = 14463;

struct alignas(8) BKKAHJJPPFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BKKAHJJPPFJ OGINNMKJLMC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKKAHJJPPFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_OGINNMKJLMC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HPOHPBIHOAD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPOHPBIHOAD&, ::System::Int32&))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BKKAHJJPPFJ OGINNMKJLMC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BKKAHJJPPFJ CCPFNEJPEPE)
	{
		return ((::BKKAHJJPPFJ(*)(::FlatBuffers::ByteBuffer*, ::BKKAHJJPPFJ))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_OGINNMKJLMC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPOHPBIHOAD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPOHPBIHOAD&))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BKKAHJJPPFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKKAHJJPPFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKAHJJPPFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
