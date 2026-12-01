#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

#define EKIIFFDCDAA_OPCCGCOLDPB_OFFSET UNITYSDK_OFFSET(0x12F1FD10)

inline static constexpr unsigned int EKIIFFDCDAA_TypeDefinitionIndex = 85917;

class EKIIFFDCDAA : public ::System::Object
{
public:
	static ::Foundation::AssetPath OPCCGCOLDPB(::Foundation::AssetPath NKIOEOEEBLF, ::System::Boolean GPFCKEOADAD)
	{
		return ((::Foundation::AssetPath(*)(::Foundation::AssetPath, ::System::Boolean))((::PBYTE)hIl2Cpp + EKIIFFDCDAA_OPCCGCOLDPB_OFFSET))(NKIOEOEEBLF, GPFCKEOADAD);
	}
};
