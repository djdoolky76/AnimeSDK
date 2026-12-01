#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GAOKIMBDGCO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEBPODNNGMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEBPODNNGMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEBPODNNGMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5600)
#define AEBPODNNGMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEBPODNNGMF_HBADKOMELBI_1_OFFSET UNITYSDK_OFFSET(0x1532D830)
#define AEBPODNNGMF_HBADKOMELBI_OFFSET UNITYSDK_OFFSET(0x1532D7D0)
#define AEBPODNNGMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D55F0)
#define AEBPODNNGMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5640)
#define AEBPODNNGMF___INIT_OFFSET UNITYSDK_OFFSET(0x7D55D0)

inline static constexpr unsigned int AEBPODNNGMF_TypeDefinitionIndex = 12557;

struct alignas(8) AEBPODNNGMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBPODNNGMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEBPODNNGMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GAOKIMBDGCO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAOKIMBDGCO&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEBPODNNGMF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBPODNNGMF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AEBPODNNGMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEBPODNNGMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEBPODNNGMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBPODNNGMF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AEBPODNNGMF HBADKOMELBI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEBPODNNGMF CCPFNEJPEPE)
	{
		return ((::AEBPODNNGMF(*)(::FlatBuffers::ByteBuffer*, ::AEBPODNNGMF))((::PBYTE)hIl2Cpp + AEBPODNNGMF_HBADKOMELBI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AEBPODNNGMF HBADKOMELBI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEBPODNNGMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEBPODNNGMF_HBADKOMELBI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GAOKIMBDGCO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAOKIMBDGCO&))((::PBYTE)hIl2Cpp + AEBPODNNGMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
