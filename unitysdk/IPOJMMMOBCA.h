#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPFPNCDEFKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPOJMMMOBCA_EHLGNFKIIDK_1_OFFSET UNITYSDK_OFFSET(0x1455F750)
#define IPOJMMMOBCA_EHLGNFKIIDK_OFFSET UNITYSDK_OFFSET(0x1455F5B0)
#define IPOJMMMOBCA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IPOJMMMOBCA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IPOJMMMOBCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A8A20)
#define IPOJMMMOBCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPOJMMMOBCA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A8A60)
#define IPOJMMMOBCA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8A10)
#define IPOJMMMOBCA___INIT_OFFSET UNITYSDK_OFFSET(0x7A89F0)

inline static constexpr unsigned int IPOJMMMOBCA_TypeDefinitionIndex = 13607;

struct alignas(8) IPOJMMMOBCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPOJMMMOBCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IPOJMMMOBCA EHLGNFKIIDK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IPOJMMMOBCA CCPFNEJPEPE)
	{
		return ((::IPOJMMMOBCA(*)(::FlatBuffers::ByteBuffer*, ::IPOJMMMOBCA))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_EHLGNFKIIDK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IPFPNCDEFKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPFPNCDEFKF&))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IPOJMMMOBCA EHLGNFKIIDK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPOJMMMOBCA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_EHLGNFKIIDK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IPOJMMMOBCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPOJMMMOBCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IPFPNCDEFKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPFPNCDEFKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + IPOJMMMOBCA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
