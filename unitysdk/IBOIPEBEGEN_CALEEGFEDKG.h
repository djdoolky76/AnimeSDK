#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBOIPEBEGEN;

#define IBOIPEBEGEN_CALEEGFEDKG_JIDDFBIIHAG_OFFSET UNITYSDK_OFFSET(0x16993F00)
#define IBOIPEBEGEN_CALEEGFEDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16993EF0)

inline static constexpr unsigned int IBOIPEBEGEN_CALEEGFEDKG_TypeDefinitionIndex = 66562;

class IBOIPEBEGEN_CALEEGFEDKG : public ::System::Object
{
public:
	::IBOIPEBEGEN* FNBOEMNMCMG; // 0x10
	::System::Int32 OCALJOFKOIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_CALEEGFEDKG__CTOR_OFFSET))(this);
	}

	::System::Boolean JIDDFBIIHAG(::System::Int32 AHEDHBGOHIG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_CALEEGFEDKG_JIDDFBIIHAG_OFFSET))(this, AHEDHBGOHIG);
	}
};
