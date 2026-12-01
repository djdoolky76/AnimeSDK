#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHAFKJHPFPN.h"
#include "unitysdk/System/Object.h"

class BLDEIILANGG;
class BOAPJODGKAH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NDMILPLCPJI_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x12E19FE0)
#define NDMILPLCPJI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E19F50)

inline static constexpr unsigned int NDMILPLCPJI_TypeDefinitionIndex = 73586;

class NDMILPLCPJI : public ::System::Object
{
public:
	::BOAPJODGKAH* FHNLNCCNPCI; // 0x10
	::BLDEIILANGG* FGEMILPECLB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FHAFKJHPFPN>* IGHDIONAEEI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMILPLCPJI__CTOR_OFFSET))(this);
	}

	::System::Void KEHMFLDADGA(::System::UInt32 IFAGLEEKCOF, ::FHAFKJHPFPN PLIADAECING)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::FHAFKJHPFPN))((::PBYTE)hIl2Cpp + NDMILPLCPJI_KEHMFLDADGA_OFFSET))(this, IFAGLEEKCOF, PLIADAECING);
	}
};
