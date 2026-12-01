#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define CAHDPGGCBED_BCGGJMCIDAE_OFFSET UNITYSDK_OFFSET(0x142307F0)
#define CAHDPGGCBED_GLFGLJFCHDP_1_OFFSET UNITYSDK_OFFSET(0x14230A60)
#define CAHDPGGCBED_GLFGLJFCHDP_2_OFFSET UNITYSDK_OFFSET(0x14230930)
#define CAHDPGGCBED_GLFGLJFCHDP_3_OFFSET UNITYSDK_OFFSET(0x14230AB0)
#define CAHDPGGCBED_GLFGLJFCHDP_OFFSET UNITYSDK_OFFSET(0x142307A0)

inline static constexpr unsigned int CAHDPGGCBED_TypeDefinitionIndex = 64693;

class CAHDPGGCBED : public ::System::Object
{
public:
	static ::System::Boolean GLFGLJFCHDP(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + CAHDPGGCBED_GLFGLJFCHDP_OFFSET))(LODGKPNOLLI);
	}

	static ::System::Boolean GLFGLJFCHDP_1(::System::UInt32 LODGKPNOLLI)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + CAHDPGGCBED_GLFGLJFCHDP_1_OFFSET))(LODGKPNOLLI);
	}

	static ::System::Boolean GLFGLJFCHDP_2(::System::Int32 LODGKPNOLLI, ::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Boolean(*)(::System::Int32, ::Share::EItemType))((::PBYTE)hIl2Cpp + CAHDPGGCBED_GLFGLJFCHDP_2_OFFSET))(LODGKPNOLLI, MKDPBNNJMCJ);
	}

	static ::Share::EItemType BCGGJMCIDAE(::System::Int32 LODGKPNOLLI)
	{
		return ((::Share::EItemType(*)(::System::Int32))((::PBYTE)hIl2Cpp + CAHDPGGCBED_BCGGJMCIDAE_OFFSET))(LODGKPNOLLI);
	}

	static ::System::Boolean GLFGLJFCHDP_3(::LLCDNGJDBDO* OKLOCAOCBJD)
	{
		return ((::System::Boolean(*)(::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + CAHDPGGCBED_GLFGLJFCHDP_3_OFFSET))(OKLOCAOCBJD);
	}
};
