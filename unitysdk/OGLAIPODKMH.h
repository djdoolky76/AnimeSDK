#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OGLAIPODKMH__CTOR_OFFSET UNITYSDK_OFFSET(0xFC411B0)

inline static constexpr unsigned int OGLAIPODKMH_TypeDefinitionIndex = 81111;

class OGLAIPODKMH : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* DKLCDEOPDNN; // 0x10
	::System::Int32 IHPPDAABCGC; // 0x18
	::System::Int32 DKDFIEGGKGA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLAIPODKMH__CTOR_OFFSET))(this);
	}
};
