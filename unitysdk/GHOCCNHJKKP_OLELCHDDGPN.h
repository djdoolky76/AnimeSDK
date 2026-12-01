#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GHOCCNHJKKP_NCMFKHKBOIC.h"

class GHOCCNHJKKP;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define GHOCCNHJKKP_OLELCHDDGPN_OLKGELDLCJI_OFFSET UNITYSDK_OFFSET(0x12D99CD0)
#define GHOCCNHJKKP_OLELCHDDGPN__CTOR_OFFSET UNITYSDK_OFFSET(0x12D99CC0)

inline static constexpr unsigned int GHOCCNHJKKP_OLELCHDDGPN_TypeDefinitionIndex = 52890;

class GHOCCNHJKKP_OLELCHDDGPN : public ::System::Object
{
public:
	::UnityEngine::Transform* IHLDAGIKMKN; // 0x10
	::GHOCCNHJKKP* FNBOEMNMCMG; // 0x18
	::System::Action_2<::System::Boolean, ::UnityEngine::GameObject*>* FBOBPCBMJCP; // 0x20
	::UnityEngine::Vector3 LHCBBLIBCLL; // 0x28
	::System::Int32 ANNIJLHDLGI; // 0x34
	::UnityEngine::Quaternion AKGLNEIJBMM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_OLELCHDDGPN__CTOR_OFFSET))(this);
	}

	::System::Void OLKGELDLCJI(::System::Boolean CGPLGGDOKPK, ::GHOCCNHJKKP_NCMFKHKBOIC OHGGEFKPFAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::GHOCCNHJKKP_NCMFKHKBOIC))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_OLELCHDDGPN_OLKGELDLCJI_OFFSET))(this, CGPLGGDOKPK, OHGGEFKPFAG);
	}
};
