#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFNPOCPEODA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKAJBOCLFPN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKAJBOCLFPN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKAJBOCLFPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6C80)
#define CKAJBOCLFPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKAJBOCLFPN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6C60)
#define CKAJBOCLFPN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6C70)
#define CKAJBOCLFPN_OOPLDPAALNE_1_OFFSET UNITYSDK_OFFSET(0x1534E450)
#define CKAJBOCLFPN_OOPLDPAALNE_OFFSET UNITYSDK_OFFSET(0x1534E150)
#define CKAJBOCLFPN___INIT_OFFSET UNITYSDK_OFFSET(0x7D6C40)

inline static constexpr unsigned int CKAJBOCLFPN_TypeDefinitionIndex = 17657;

struct alignas(8) CKAJBOCLFPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKAJBOCLFPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CKAJBOCLFPN OOPLDPAALNE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKAJBOCLFPN CCPFNEJPEPE)
	{
		return ((::CKAJBOCLFPN(*)(::FlatBuffers::ByteBuffer*, ::CKAJBOCLFPN))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_OOPLDPAALNE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EFNPOCPEODA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFNPOCPEODA&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CKAJBOCLFPN OOPLDPAALNE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKAJBOCLFPN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_OOPLDPAALNE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CKAJBOCLFPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKAJBOCLFPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFNPOCPEODA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFNPOCPEODA&))((::PBYTE)hIl2Cpp + CKAJBOCLFPN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
