#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EPMAEMHNBDJ;

#define FLIAIFKGEGI_FELLCBOEBBC_MOIMBHLAOHH_OFFSET UNITYSDK_OFFSET(0x16750F40)
#define FLIAIFKGEGI_FELLCBOEBBC__CTOR_OFFSET UNITYSDK_OFFSET(0x16738650)

inline static constexpr unsigned int FLIAIFKGEGI_FELLCBOEBBC_TypeDefinitionIndex = 89686;

class FLIAIFKGEGI_FELLCBOEBBC : public ::System::Object
{
public:
	::UnityEngine::Vector3 DFCPENNKHMP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_FELLCBOEBBC__CTOR_OFFSET))(this);
	}

	::System::Boolean MOIMBHLAOHH(::EPMAEMHNBDJ* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_FELLCBOEBBC_MOIMBHLAOHH_OFFSET))(this, LIAKPCCGNHN);
	}
};
