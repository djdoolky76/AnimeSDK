#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define AA59549D76C6CFFE_FA98E34A86C745B2_OFFSET UNITYSDK_OFFSET(0xCCB31B0)
#define AA59549D76C6CFFE_FD0C3403AE2FF332_OFFSET UNITYSDK_OFFSET(0xCCB31C0)
#define AA59549D76C6CFFE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB31D0)

inline static constexpr unsigned int AA59549D76C6CFFE_TypeDefinitionIndex = 15945;

class AA59549D76C6CFFE : public ::System::Attribute
{
public:
	::Il2CppArray<::System::Type*>* EEA9EC4DF0586A03; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::Type*>* A11028C4E419BD6D)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + AA59549D76C6CFFE__CTOR_OFFSET))(this, A11028C4E419BD6D);
	}

	::Il2CppArray<::System::Type*>* FA98E34A86C745B2()
	{
		return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA59549D76C6CFFE_FA98E34A86C745B2_OFFSET))(this);
	}

	::System::Void FD0C3403AE2FF332(::Il2CppArray<::System::Type*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + AA59549D76C6CFFE_FD0C3403AE2FF332_OFFSET))(this, E195662459BB85EA);
	}
};
