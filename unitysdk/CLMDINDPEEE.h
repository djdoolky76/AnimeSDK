#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MODJMNIKCOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLMDINDPEEE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLMDINDPEEE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLMDINDPEEE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834ED0)
#define CLMDINDPEEE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLMDINDPEEE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834F10)
#define CLMDINDPEEE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834F20)
#define CLMDINDPEEE_IKAJJIIEEAM_1_OFFSET UNITYSDK_OFFSET(0x17AE5950)
#define CLMDINDPEEE_IKAJJIIEEAM_OFFSET UNITYSDK_OFFSET(0x17AE58B0)
#define CLMDINDPEEE___INIT_OFFSET UNITYSDK_OFFSET(0x834EB0)

inline static constexpr unsigned int CLMDINDPEEE_TypeDefinitionIndex = 15896;

struct alignas(8) CLMDINDPEEE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMDINDPEEE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMDINDPEEE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CLMDINDPEEE IKAJJIIEEAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLMDINDPEEE CCPFNEJPEPE)
	{
		return ((::CLMDINDPEEE(*)(::FlatBuffers::ByteBuffer*, ::CLMDINDPEEE))((::PBYTE)hIl2Cpp + CLMDINDPEEE_IKAJJIIEEAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CLMDINDPEEE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLMDINDPEEE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMDINDPEEE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CLMDINDPEEE IKAJJIIEEAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLMDINDPEEE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMDINDPEEE_IKAJJIIEEAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MODJMNIKCOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MODJMNIKCOK&))((::PBYTE)hIl2Cpp + CLMDINDPEEE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MODJMNIKCOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MODJMNIKCOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLMDINDPEEE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMDINDPEEE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMDINDPEEE_ELHEGLOJKPK_OFFSET))(this);
	}
};
