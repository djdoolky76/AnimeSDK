#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JOGBJDMMECJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKEBACPIBIB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKEBACPIBIB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKEBACPIBIB_FICFFLEFCAJ_1_OFFSET UNITYSDK_OFFSET(0x1534EBE0)
#define CKEBACPIBIB_FICFFLEFCAJ_OFFSET UNITYSDK_OFFSET(0x1534E8E0)
#define CKEBACPIBIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6D20)
#define CKEBACPIBIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKEBACPIBIB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6D00)
#define CKEBACPIBIB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6D10)
#define CKEBACPIBIB___INIT_OFFSET UNITYSDK_OFFSET(0x7D6CE0)

inline static constexpr unsigned int CKEBACPIBIB_TypeDefinitionIndex = 16570;

struct alignas(8) CKEBACPIBIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEBACPIBIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKEBACPIBIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CKEBACPIBIB FICFFLEFCAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKEBACPIBIB CCPFNEJPEPE)
	{
		return ((::CKEBACPIBIB(*)(::FlatBuffers::ByteBuffer*, ::CKEBACPIBIB))((::PBYTE)hIl2Cpp + CKEBACPIBIB_FICFFLEFCAJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JOGBJDMMECJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JOGBJDMMECJ&))((::PBYTE)hIl2Cpp + CKEBACPIBIB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JOGBJDMMECJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JOGBJDMMECJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKEBACPIBIB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEBACPIBIB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CKEBACPIBIB FICFFLEFCAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKEBACPIBIB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKEBACPIBIB_FICFFLEFCAJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CKEBACPIBIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKEBACPIBIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKEBACPIBIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEBACPIBIB_ELHEGLOJKPK_OFFSET))(this);
	}
};
