#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMBBJPKNCOJ;
namespace System { class Action; }

#define EEOPKLPJFEO_OJCBLGAEBIC_LEEDHMMLLAG_OFFSET UNITYSDK_OFFSET(0x19B80750)
#define EEOPKLPJFEO_OJCBLGAEBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x19B80740)

inline static constexpr unsigned int EEOPKLPJFEO_OJCBLGAEBIC_TypeDefinitionIndex = 67630;

class EEOPKLPJFEO_OJCBLGAEBIC : public ::System::Object
{
public:
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_OJCBLGAEBIC__CTOR_OFFSET))(this);
	}

	::System::Void LEEDHMMLLAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_OJCBLGAEBIC_LEEDHMMLLAG_OFFSET))(this);
	}
};
