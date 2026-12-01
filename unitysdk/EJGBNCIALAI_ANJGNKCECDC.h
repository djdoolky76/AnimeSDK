#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJGBNCIALAI;
namespace UnityEngine { class AnimationCurve; }

#define EJGBNCIALAI_ANJGNKCECDC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16D494E0)
#define EJGBNCIALAI_ANJGNKCECDC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16D496A0)
#define EJGBNCIALAI_ANJGNKCECDC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16D49700)
#define EJGBNCIALAI_ANJGNKCECDC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16D496B0)
#define EJGBNCIALAI_ANJGNKCECDC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D494D0)
#define EJGBNCIALAI_ANJGNKCECDC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D494C0)

inline static constexpr unsigned int EJGBNCIALAI_ANJGNKCECDC_TypeDefinitionIndex = 76942;

class EJGBNCIALAI_ANJGNKCECDC : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::EJGBNCIALAI* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28
	::System::Boolean EEIEOPKLJJF; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Single POMNFNEODNP; // 0x30
	::System::Single HNADDAHLIFJ; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJGBNCIALAI_ANJGNKCECDC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_ANJGNKCECDC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_ANJGNKCECDC_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_ANJGNKCECDC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_ANJGNKCECDC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_ANJGNKCECDC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
