#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class PJBLGNCPMAO;
class PJBLGNCPMAO_ABCGJCJFIEN;
namespace MoleMole { class AvatarPedestalSetting; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define PJBLGNCPMAO_LNAAKMOBANA_AIEOEMLNFDM_OFFSET UNITYSDK_OFFSET(0x1CA77650)
#define PJBLGNCPMAO_LNAAKMOBANA_KNLFEAJHAIC_OFFSET UNITYSDK_OFFSET(0x1CA775C0)
#define PJBLGNCPMAO_LNAAKMOBANA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA775B0)

inline static constexpr unsigned int PJBLGNCPMAO_LNAAKMOBANA_TypeDefinitionIndex = 58478;

class PJBLGNCPMAO_LNAAKMOBANA : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* HCKFMCCMKOP; // 0x10
	::MoleMole::AvatarPedestalSetting* EJFLFHLEHGF; // 0x18
	::PJBLGNCPMAO* FNBOEMNMCMG; // 0x20
	::PJBLGNCPMAO_ABCGJCJFIEN* BAJOMODLNCG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_LNAAKMOBANA__CTOR_OFFSET))(this);
	}

	::System::Void KNLFEAJHAIC(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_LNAAKMOBANA_KNLFEAJHAIC_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}

	::System::Void AIEOEMLNFDM(::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_LNAAKMOBANA_AIEOEMLNFDM_OFFSET))(this, FANKJIKKAJJ);
	}
};
