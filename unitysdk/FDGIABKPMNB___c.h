#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDGIABKPMNB;

#define FDGIABKPMNB___C_FLDFFFCPNBE_OFFSET UNITYSDK_OFFSET(0x216B7B10)
#define FDGIABKPMNB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x216B7AC0)
#define FDGIABKPMNB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x216B7B00)

inline static constexpr unsigned int FDGIABKPMNB___c_TypeDefinitionIndex = 18867;

class FDGIABKPMNB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FDGIABKPMNB___c_TypeDefinitionIndex)->GetStaticField(0x80F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDGIABKPMNB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGIABKPMNB___C__CTOR_OFFSET))(this);
	}

	::FDGIABKPMNB* FLDFFFCPNBE()
	{
		return ((::FDGIABKPMNB*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGIABKPMNB___C_FLDFFFCPNBE_OFFSET))(this);
	}
};
