#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DPIEAEJCLFA;
class JKAKFALPOCJ;
namespace UnityEngine { class RectTransform; }

#define JKAKFALPOCJ_ECEADMNENOC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x165D2C10)
#define JKAKFALPOCJ_ECEADMNENOC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x165D31A0)
#define JKAKFALPOCJ_ECEADMNENOC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x165D3200)
#define JKAKFALPOCJ_ECEADMNENOC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x165D31B0)
#define JKAKFALPOCJ_ECEADMNENOC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x165D2C00)
#define JKAKFALPOCJ_ECEADMNENOC__CTOR_OFFSET UNITYSDK_OFFSET(0x165D2BF0)

inline static constexpr unsigned int JKAKFALPOCJ_ECEADMNENOC_TypeDefinitionIndex = 67236;

class JKAKFALPOCJ_ECEADMNENOC : public ::System::Object
{
public:
	::UnityEngine::RectTransform* IPGDCAIPPIK; // 0x10
	::UnityEngine::RectTransform* CLFFIAAEEGN; // 0x18
	::DPIEAEJCLFA* NBBMNHKEJMB; // 0x20
	::JKAKFALPOCJ* FNBOEMNMCMG; // 0x28
	::System::Single JDGPOCBBICN; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKAKFALPOCJ_ECEADMNENOC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ_ECEADMNENOC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ_ECEADMNENOC_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ_ECEADMNENOC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ_ECEADMNENOC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKFALPOCJ_ECEADMNENOC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
