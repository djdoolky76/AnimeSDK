#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMBBJPKNCOJ;
namespace System { class Action; }

#define LANHIGCEJEN_FKDEOKBGEOJ_CIFJJMPIOFI_OFFSET UNITYSDK_OFFSET(0x126497B0)
#define LANHIGCEJEN_FKDEOKBGEOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126497A0)

inline static constexpr unsigned int LANHIGCEJEN_FKDEOKBGEOJ_TypeDefinitionIndex = 54209;

class LANHIGCEJEN_FKDEOKBGEOJ : public ::System::Object
{
public:
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Boolean GLDBCIGKIKM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_FKDEOKBGEOJ__CTOR_OFFSET))(this);
	}

	::System::Void CIFJJMPIOFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_FKDEOKBGEOJ_CIFJJMPIOFI_OFFSET))(this);
	}
};
