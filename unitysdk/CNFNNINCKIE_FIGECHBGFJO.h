#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDBDBLDDFOI.h"
#include "unitysdk/System/Object.h"

class CNFNNINCKIE;

#define CNFNNINCKIE_FIGECHBGFJO_JFNDHFAJIHI_OFFSET UNITYSDK_OFFSET(0x167C4CB0)
#define CNFNNINCKIE_FIGECHBGFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x167C4CA0)

inline static constexpr unsigned int CNFNNINCKIE_FIGECHBGFJO_TypeDefinitionIndex = 45048;

class CNFNNINCKIE_FIGECHBGFJO : public ::System::Object
{
public:
	::CNFNNINCKIE* FNBOEMNMCMG; // 0x10
	::System::Boolean JHLAKMAELDB; // 0x18
	::System::Byte _padding0[0x3];
	::JDBDBLDDFOI PHMDHAPANBN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FIGECHBGFJO__CTOR_OFFSET))(this);
	}

	::System::Void JFNDHFAJIHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_FIGECHBGFJO_JFNDHFAJIHI_OFFSET))(this);
	}
};
