#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define GLICFKLBOID_MHEDKDMBPAH_OFFSET UNITYSDK_OFFSET(0x18BE28B0)
#define GLICFKLBOID__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE28A0)

inline static constexpr unsigned int GLICFKLBOID_TypeDefinitionIndex = 97149;

class GLICFKLBOID : public ::System::Attribute
{
public:
	::Il2CppArray<::System::String*>* _MLLNIEDICEN_k__BackingField; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::String*>* MNOJPLIIDNG)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + GLICFKLBOID__CTOR_OFFSET))(this, MNOJPLIIDNG);
	}

	::Il2CppArray<::System::String*>* MHEDKDMBPAH()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLICFKLBOID_MHEDKDMBPAH_OFFSET))(this);
	}
};
