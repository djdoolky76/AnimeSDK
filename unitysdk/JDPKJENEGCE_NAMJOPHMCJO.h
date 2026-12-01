#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JMDAPHEOMKO;

#define JDPKJENEGCE_NAMJOPHMCJO_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15630B20)
#define JDPKJENEGCE_NAMJOPHMCJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15630B10)

inline static constexpr unsigned int JDPKJENEGCE_NAMJOPHMCJO_TypeDefinitionIndex = 91743;

class JDPKJENEGCE_NAMJOPHMCJO : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPKJENEGCE_NAMJOPHMCJO__CTOR_OFFSET))(this);
	}

	::JMDAPHEOMKO* PGJJEIECLED()
	{
		return ((::JMDAPHEOMKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPKJENEGCE_NAMJOPHMCJO_PGJJEIECLED_OFFSET))(this);
	}
};
