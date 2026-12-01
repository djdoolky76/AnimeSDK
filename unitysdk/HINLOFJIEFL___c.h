#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
template <typename T> class MKBIIMJHFPN_1;

#define HINLOFJIEFL___C_EEPNCBPHLIC_OFFSET UNITYSDK_OFFSET(0x1696F320)
#define HINLOFJIEFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1696F2D0)
#define HINLOFJIEFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1696F310)

inline static constexpr unsigned int HINLOFJIEFL___c_TypeDefinitionIndex = 64263;

class HINLOFJIEFL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HINLOFJIEFL___c_TypeDefinitionIndex)->GetStaticField(0x4F3D0);
	}
	static ::System::Action_1<::MKBIIMJHFPN_1<::System::Object*>*>** StaticGet___9__74_0()
	{
		return (::System::Action_1<::MKBIIMJHFPN_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(HINLOFJIEFL___c_TypeDefinitionIndex)->GetStaticField(0x4F3D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HINLOFJIEFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL___C__CTOR_OFFSET))(this);
	}

	::System::Void EEPNCBPHLIC(::MKBIIMJHFPN_1<::System::Object*>* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::MKBIIMJHFPN_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HINLOFJIEFL___C_EEPNCBPHLIC_OFFSET))(this, NLIGAOIEMNM);
	}
};
