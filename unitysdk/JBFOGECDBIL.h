#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMJAOMLNHOJ;

#define JBFOGECDBIL_GKGLAMHKLCK_OFFSET UNITYSDK_OFFSET(0x17849400)
#define JBFOGECDBIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17849440)

inline static constexpr unsigned int JBFOGECDBIL_TypeDefinitionIndex = 71798;

class JBFOGECDBIL : public ::System::Object
{
public:
	::GMJAOMLNHOJ* MOFHKFGBIHF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOGECDBIL__CTOR_OFFSET))(this);
	}

	::System::Void GKGLAMHKLCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFOGECDBIL_GKGLAMHKLCK_OFFSET))(this);
	}
};
