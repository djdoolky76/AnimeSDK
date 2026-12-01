#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MGKCHGENEKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDMJKOAOGBF_BIMBKABAICH_1_OFFSET UNITYSDK_OFFSET(0x18063010)
#define KDMJKOAOGBF_BIMBKABAICH_OFFSET UNITYSDK_OFFSET(0x18062F10)
#define KDMJKOAOGBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KDMJKOAOGBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KDMJKOAOGBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8427D0)
#define KDMJKOAOGBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDMJKOAOGBF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x842810)
#define KDMJKOAOGBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842820)
#define KDMJKOAOGBF___INIT_OFFSET UNITYSDK_OFFSET(0x8427B0)

inline static constexpr unsigned int KDMJKOAOGBF_TypeDefinitionIndex = 16920;

struct alignas(8) KDMJKOAOGBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDMJKOAOGBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KDMJKOAOGBF BIMBKABAICH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KDMJKOAOGBF CCPFNEJPEPE)
	{
		return ((::KDMJKOAOGBF(*)(::FlatBuffers::ByteBuffer*, ::KDMJKOAOGBF))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_BIMBKABAICH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KDMJKOAOGBF BIMBKABAICH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDMJKOAOGBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_BIMBKABAICH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KDMJKOAOGBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDMJKOAOGBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MGKCHGENEKO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGKCHGENEKO&, ::System::Int32&))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MGKCHGENEKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGKCHGENEKO&))((::PBYTE)hIl2Cpp + KDMJKOAOGBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
