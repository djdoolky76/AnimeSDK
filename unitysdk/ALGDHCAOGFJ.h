#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AIDOKPNPJDB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALGDHCAOGFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALGDHCAOGFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALGDHCAOGFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830560)
#define ALGDHCAOGFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALGDHCAOGFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830550)
#define ALGDHCAOGFJ_LCLLCKCLEEO_1_OFFSET UNITYSDK_OFFSET(0x17956350)
#define ALGDHCAOGFJ_LCLLCKCLEEO_OFFSET UNITYSDK_OFFSET(0x179562E0)
#define ALGDHCAOGFJ___INIT_OFFSET UNITYSDK_OFFSET(0x830530)

inline static constexpr unsigned int ALGDHCAOGFJ_TypeDefinitionIndex = 14507;

struct alignas(8) ALGDHCAOGFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALGDHCAOGFJ LCLLCKCLEEO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALGDHCAOGFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_LCLLCKCLEEO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ALGDHCAOGFJ LCLLCKCLEEO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALGDHCAOGFJ CCPFNEJPEPE)
	{
		return ((::ALGDHCAOGFJ(*)(::FlatBuffers::ByteBuffer*, ::ALGDHCAOGFJ))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_LCLLCKCLEEO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AIDOKPNPJDB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AIDOKPNPJDB&))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ALGDHCAOGFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALGDHCAOGFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALGDHCAOGFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
