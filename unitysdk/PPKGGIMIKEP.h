#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define PPKGGIMIKEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA9BEC0)

inline static constexpr unsigned int PPKGGIMIKEP_TypeDefinitionIndex = 61256;

class PPKGGIMIKEP : public ::System::Attribute
{
public:
	::Il2CppArray<::System::Type*>* EJCDOLKIJAC; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::Type*>* JJEFMJELKDC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + PPKGGIMIKEP__CTOR_OFFSET))(this, JJEFMJELKDC);
	}
};
