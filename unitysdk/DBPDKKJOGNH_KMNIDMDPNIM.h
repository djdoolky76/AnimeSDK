#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBPDKKJOGNH_JHGDJPMNMLD;
namespace System { class String; }

#define DBPDKKJOGNH_KMNIDMDPNIM_DIPCPHLNCJM_OFFSET UNITYSDK_OFFSET(0x1325C7F0)
#define DBPDKKJOGNH_KMNIDMDPNIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1325C7E0)

inline static constexpr unsigned int DBPDKKJOGNH_KMNIDMDPNIM_TypeDefinitionIndex = 60987;

class DBPDKKJOGNH_KMNIDMDPNIM : public ::System::Object
{
public:
	::DBPDKKJOGNH_JHGDJPMNMLD* JOKIHLJDNPP; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_KMNIDMDPNIM__CTOR_OFFSET))(this);
	}

	::System::Void DIPCPHLNCJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_KMNIDMDPNIM_DIPCPHLNCJM_OFFSET))(this);
	}
};
