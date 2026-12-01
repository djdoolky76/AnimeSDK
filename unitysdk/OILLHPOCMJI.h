#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NCHLLNIOFFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OILLHPOCMJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OILLHPOCMJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OILLHPOCMJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x966E60)
#define OILLHPOCMJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OILLHPOCMJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x966E40)
#define OILLHPOCMJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x966E50)
#define OILLHPOCMJI_MGFLJNHFNPN_1_OFFSET UNITYSDK_OFFSET(0x1F72B610)
#define OILLHPOCMJI_MGFLJNHFNPN_OFFSET UNITYSDK_OFFSET(0x1F72B410)
#define OILLHPOCMJI___INIT_OFFSET UNITYSDK_OFFSET(0x966E20)

inline static constexpr unsigned int OILLHPOCMJI_TypeDefinitionIndex = 9268;

struct alignas(8) OILLHPOCMJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OILLHPOCMJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OILLHPOCMJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NCHLLNIOFFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NCHLLNIOFFG&))((::PBYTE)hIl2Cpp + OILLHPOCMJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OILLHPOCMJI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OILLHPOCMJI MGFLJNHFNPN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OILLHPOCMJI CCPFNEJPEPE)
	{
		return ((::OILLHPOCMJI(*)(::FlatBuffers::ByteBuffer*, ::OILLHPOCMJI))((::PBYTE)hIl2Cpp + OILLHPOCMJI_MGFLJNHFNPN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NCHLLNIOFFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NCHLLNIOFFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OILLHPOCMJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OILLHPOCMJI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OILLHPOCMJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OILLHPOCMJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OILLHPOCMJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OILLHPOCMJI MGFLJNHFNPN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OILLHPOCMJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OILLHPOCMJI_MGFLJNHFNPN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
