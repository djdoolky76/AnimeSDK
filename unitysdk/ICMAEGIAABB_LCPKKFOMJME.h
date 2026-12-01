#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICMAEGIAABB_LCPKKFOMJME_PHABNADFDIO_OFFSET UNITYSDK_OFFSET(0x155FA0E0)
#define ICMAEGIAABB_LCPKKFOMJME__CTOR_OFFSET UNITYSDK_OFFSET(0x155F8D00)

inline static constexpr unsigned int ICMAEGIAABB_LCPKKFOMJME_TypeDefinitionIndex = 73719;

class ICMAEGIAABB_LCPKKFOMJME : public ::System::Object
{
public:
	::System::Int32 CIPFPOONHEM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_LCPKKFOMJME__CTOR_OFFSET))(this);
	}

	::System::Void PHABNADFDIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_LCPKKFOMJME_PHABNADFDIO_OFFSET))(this);
	}
};
