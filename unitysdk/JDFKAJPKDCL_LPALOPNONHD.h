#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCPIEINFAAI.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::AI { class NavMeshLink; }

#define JDFKAJPKDCL_LPALOPNONHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A081330)

inline static constexpr unsigned int JDFKAJPKDCL_LPALOPNONHD_TypeDefinitionIndex = 70079;

class JDFKAJPKDCL_LPALOPNONHD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JCPIEINFAAI>* GNGODPBDHNM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AI::NavMeshLink*>* KGMJOEKPFGP; // 0x18
	::UnityEngine::GameObject* OALGMBHMJMO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LPALOPNONHD__CTOR_OFFSET))(this);
	}
};
