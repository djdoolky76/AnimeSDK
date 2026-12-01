#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ADCLBEDJMNJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNHJBHGNLDO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PNHJBHGNLDO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PNHJBHGNLDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8881B0)
#define PNHJBHGNLDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNHJBHGNLDO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8881F0)
#define PNHJBHGNLDO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x888200)
#define PNHJBHGNLDO_JADBDHMGFJG_1_OFFSET UNITYSDK_OFFSET(0x1BBA8BD0)
#define PNHJBHGNLDO_JADBDHMGFJG_OFFSET UNITYSDK_OFFSET(0x1BBA8B60)
#define PNHJBHGNLDO___INIT_OFFSET UNITYSDK_OFFSET(0x888190)

inline static constexpr unsigned int PNHJBHGNLDO_TypeDefinitionIndex = 15907;

struct alignas(8) PNHJBHGNLDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHJBHGNLDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PNHJBHGNLDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNHJBHGNLDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PNHJBHGNLDO JADBDHMGFJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNHJBHGNLDO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_JADBDHMGFJG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ADCLBEDJMNJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADCLBEDJMNJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PNHJBHGNLDO JADBDHMGFJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PNHJBHGNLDO CCPFNEJPEPE)
	{
		return ((::PNHJBHGNLDO(*)(::FlatBuffers::ByteBuffer*, ::PNHJBHGNLDO))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_JADBDHMGFJG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ADCLBEDJMNJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADCLBEDJMNJ&))((::PBYTE)hIl2Cpp + PNHJBHGNLDO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
