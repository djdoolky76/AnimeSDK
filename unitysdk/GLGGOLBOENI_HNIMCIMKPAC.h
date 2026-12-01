#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class GLGGOLBOENI_DCFDOFGPNHP;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define GLGGOLBOENI_HNIMCIMKPAC_EDHGPLFFIGB_OFFSET UNITYSDK_OFFSET(0x13B9CA80)
#define GLGGOLBOENI_HNIMCIMKPAC_EOKDIJMCHJA_OFFSET UNITYSDK_OFFSET(0x13B9D2B0)
#define GLGGOLBOENI_HNIMCIMKPAC_FLAMAPHLKGD_OFFSET UNITYSDK_OFFSET(0x13B9CDF0)
#define GLGGOLBOENI_HNIMCIMKPAC_MPGJJPOGDCB_OFFSET UNITYSDK_OFFSET(0x13B9D2A0)
#define GLGGOLBOENI_HNIMCIMKPAC_PKNBMJLHLHH_OFFSET UNITYSDK_OFFSET(0x13B9CE20)
#define GLGGOLBOENI_HNIMCIMKPAC__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9CA70)

inline static constexpr unsigned int GLGGOLBOENI_HNIMCIMKPAC_TypeDefinitionIndex = 80981;

class GLGGOLBOENI_HNIMCIMKPAC : public ::System::Object
{
public:
	::GLGGOLBOENI_DCFDOFGPNHP* FCHGCOHPANN; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18
	::UnityEngine::Transform* AOONCOGFLCP; // 0x20
	::UnityEngine::GameObject* FEJGHKDKIIL; // 0x28
	::System::Boolean CJOMFDLAFLI; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 BCIABHCLAOI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HNIMCIMKPAC__CTOR_OFFSET))(this);
	}

	::System::Void EDHGPLFFIGB(::UnityEngine::GameObject* OBBLFIFCCEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HNIMCIMKPAC_EDHGPLFFIGB_OFFSET))(this, OBBLFIFCCEI);
	}

	::System::Boolean FLAMAPHLKGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HNIMCIMKPAC_FLAMAPHLKGD_OFFSET))(this);
	}

	::System::Void PKNBMJLHLHH(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle IAAENFDKJMO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HNIMCIMKPAC_PKNBMJLHLHH_OFFSET))(this, LFBNOKMPBLP, IAAENFDKJMO);
	}

	::System::Boolean MPGJJPOGDCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HNIMCIMKPAC_MPGJJPOGDCB_OFFSET))(this);
	}

	::System::Boolean EOKDIJMCHJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_HNIMCIMKPAC_EOKDIJMCHJA_OFFSET))(this);
	}
};
