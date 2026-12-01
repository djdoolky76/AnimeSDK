#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCOMMAABLBE.h"
#include "unitysdk/System/Object.h"

class GHAJKBNPOCO;
namespace System { class String; }
namespace UnityEngine { class Ping; }

#define GHAJKBNPOCO_EPBAAPNEKFI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13C14B20)
#define GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13C152C0)
#define GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13C15320)
#define GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13C152D0)
#define GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13C14B10)
#define GHAJKBNPOCO_EPBAAPNEKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x13C14B00)

inline static constexpr unsigned int GHAJKBNPOCO_EPBAAPNEKFI_TypeDefinitionIndex = 85479;

class GHAJKBNPOCO_EPBAAPNEKFI : public ::System::Object
{
public:
	::System::String* ANAONCLEJFN; // 0x10
	::UnityEngine::Ping* KIDAILDPGAJ; // 0x18
	::GHAJKBNPOCO* FNBOEMNMCMG; // 0x20
	::System::Single FHMMCHOLLGK; // 0x28
	::System::Single JDGPOCBBICN; // 0x2C
	::System::Int32 DAILMLJNNLG; // 0x30
	::System::Boolean CGBHIHIPLMA; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x38
	::JCOMMAABLBE PHMDHAPANBN; // 0x3C
	::System::Single DMDEEPOLMNH; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_EPBAAPNEKFI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_EPBAAPNEKFI_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_EPBAAPNEKFI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
