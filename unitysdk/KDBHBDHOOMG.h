#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHMHGCKLKJE.h"

namespace UnityEngine { class Camera; }

#define KDBHBDHOOMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E5FA90)
#define KDBHBDHOOMG_GKGIGDEAIDD_OFFSET UNITYSDK_OFFSET(0x17E5FD10)
#define KDBHBDHOOMG_ONCREATE_OFFSET UNITYSDK_OFFSET(0x17E5FA50)
#define KDBHBDHOOMG_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E5FAD0)
#define KDBHBDHOOMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E5FF60)
#define KDBHBDHOOMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17E5FF40)

inline static constexpr unsigned int KDBHBDHOOMG_TypeDefinitionIndex = 79725;

class KDBHBDHOOMG
{
public:
	static ::System::Boolean* StaticGet_IJHFOODAPBJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KDBHBDHOOMG_TypeDefinitionIndex)->GetStaticField(0x11A90);
	}
	::PHMHGCKLKJE KKCGJDMHPFG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBHBDHOOMG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDBHBDHOOMG__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBHBDHOOMG_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBHBDHOOMG_DISPOSE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDBHBDHOOMG_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::PHMHGCKLKJE GKGIGDEAIDD(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::PHMHGCKLKJE(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + KDBHBDHOOMG_GKGIGDEAIDD_OFFSET))(this, LPCGOFLANME);
	}
};
