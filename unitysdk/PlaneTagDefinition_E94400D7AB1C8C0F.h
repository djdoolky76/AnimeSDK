#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EditorGuid;

#define PLANETAGDEFINITION_E94400D7AB1C8C0F_E4D28B4763E94F61_OFFSET UNITYSDK_OFFSET(0x8E220D0)
#define PLANETAGDEFINITION_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E220A0)
#define PLANETAGDEFINITION_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8E220C0)

inline static constexpr unsigned int PlaneTagDefinition_E94400D7AB1C8C0F_TypeDefinitionIndex = 21435;

class PlaneTagDefinition_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::PlaneTagDefinition_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::PlaneTagDefinition_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7D90, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLANETAGDEFINITION_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAGDEFINITION_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::EditorGuid* E4D28B4763E94F61(::System::UInt32 E785BE3B820FDED2)
	{
		return ((::EditorGuid*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLANETAGDEFINITION_E94400D7AB1C8C0F_E4D28B4763E94F61_OFFSET))(this, E785BE3B820FDED2);
	}
};
