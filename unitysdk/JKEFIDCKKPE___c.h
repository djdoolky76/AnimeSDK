#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFFHJLDHIPN;
namespace System { template <typename T> class Action_1; }

#define JKEFIDCKKPE___C_EIEJFFKDCPA_OFFSET UNITYSDK_OFFSET(0x14725340)
#define JKEFIDCKKPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x147252F0)
#define JKEFIDCKKPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14725330)

inline static constexpr unsigned int JKEFIDCKKPE___c_TypeDefinitionIndex = 77896;

class JKEFIDCKKPE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JKEFIDCKKPE___c_TypeDefinitionIndex)->GetStaticField(0x48EA0);
	}
	static ::System::Action_1<::FFFHJLDHIPN*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::FFFHJLDHIPN*>**)Il2CppClass::FromTypeDefinitionIndex(JKEFIDCKKPE___c_TypeDefinitionIndex)->GetStaticField(0x48EA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKEFIDCKKPE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEFIDCKKPE___C__CTOR_OFFSET))(this);
	}

	::System::Void EIEJFFKDCPA(::FFFHJLDHIPN* FHECMCEIMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::FFFHJLDHIPN*))((::PBYTE)hIl2Cpp + JKEFIDCKKPE___C_EIEJFFKDCPA_OFFSET))(this, FHECMCEIMEJ);
	}
};
