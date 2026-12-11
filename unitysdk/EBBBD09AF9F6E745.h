#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define EBBBD09AF9F6E745_A8550EBBA5348FB4_OFFSET UNITYSDK_OFFSET(0xCE5B160)
#define EBBBD09AF9F6E745_BF74567A5D30A9CC_OFFSET UNITYSDK_OFFSET(0xCE5B170)
#define EBBBD09AF9F6E745__CTOR_OFFSET UNITYSDK_OFFSET(0xCE5B180)

inline static constexpr unsigned int EBBBD09AF9F6E745_TypeDefinitionIndex = 16509;

class EBBBD09AF9F6E745 : public ::System::Attribute
{
public:
	::Il2CppArray<::System::Type*>* ACE8AD1C6A855968; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::Type*>* A26897D7765E1EFD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + EBBBD09AF9F6E745__CTOR_OFFSET))(this, A26897D7765E1EFD);
	}

	::Il2CppArray<::System::Type*>* A8550EBBA5348FB4()
	{
		return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBBD09AF9F6E745_A8550EBBA5348FB4_OFFSET))(this);
	}

	::System::Void BF74567A5D30A9CC(::Il2CppArray<::System::Type*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + EBBBD09AF9F6E745_BF74567A5D30A9CC_OFFSET))(this, E195662459BB85EA);
	}
};
