#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }

#define EJLNJMIGDEH___C_HFELODMHCAJ_OFFSET UNITYSDK_OFFSET(0x144636F0)
#define EJLNJMIGDEH___C_NKELJIIEJKE_OFFSET UNITYSDK_OFFSET(0x14463680)
#define EJLNJMIGDEH___C_OHMGKFAMKBH_OFFSET UNITYSDK_OFFSET(0x14463760)
#define EJLNJMIGDEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14463630)
#define EJLNJMIGDEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14463670)

inline static constexpr unsigned int EJLNJMIGDEH___c_TypeDefinitionIndex = 54760;

class EJLNJMIGDEH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EJLNJMIGDEH___c_TypeDefinitionIndex)->GetStaticField(0x33390);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJLNJMIGDEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLNJMIGDEH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NKELJIIEJKE(::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EJLNJMIGDEH___C_NKELJIIEJKE_OFFSET))(this, FGMKBHDGAJM, JOMFADIEDAC);
	}

	::System::Boolean HFELODMHCAJ(::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EJLNJMIGDEH___C_HFELODMHCAJ_OFFSET))(this, FGMKBHDGAJM, JOMFADIEDAC);
	}

	::System::Boolean OHMGKFAMKBH(::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EJLNJMIGDEH___C_OHMGKFAMKBH_OFFSET))(this, FGMKBHDGAJM, JOMFADIEDAC);
	}
};
