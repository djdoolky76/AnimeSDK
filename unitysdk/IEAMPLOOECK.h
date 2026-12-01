#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityScreenEffectBase; }
namespace Sirenix::OdinInspector { class SerializedScriptableObject; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEAMPLOOECK_IAHNNEKBHGH_OFFSET UNITYSDK_OFFSET(0x166B9600)
#define IEAMPLOOECK_KMLLPDIJPKA_OFFSET UNITYSDK_OFFSET(0x166B96A0)
#define IEAMPLOOECK_MMEPNMGGDAK_OFFSET UNITYSDK_OFFSET(0x166B9650)
#define IEAMPLOOECK__CTOR_OFFSET UNITYSDK_OFFSET(0x166B95F0)

inline static constexpr unsigned int IEAMPLOOECK_TypeDefinitionIndex = 64417;

class IEAMPLOOECK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAMPLOOECK__CTOR_OFFSET))(this);
	}

	static ::System::Void IAHNNEKBHGH(::System::Action_1<::Sirenix::OdinInspector::SerializedScriptableObject*>* GFDJKNLDCJC, ::System::Action_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffectBase*>* KGNELCHLPEH)
	{
		return ((::System::Void(*)(::System::Action_1<::Sirenix::OdinInspector::SerializedScriptableObject*>*, ::System::Action_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffectBase*>*))((::PBYTE)hIl2Cpp + IEAMPLOOECK_IAHNNEKBHGH_OFFSET))(GFDJKNLDCJC, KGNELCHLPEH);
	}

	static ::System::Void MMEPNMGGDAK(::System::String* OBAFECOBOOL, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* EKHMFNIJFGP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + IEAMPLOOECK_MMEPNMGGDAK_OFFSET))(OBAFECOBOOL, EKHMFNIJFGP);
	}

	static ::System::Void KMLLPDIJPKA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEAMPLOOECK_KMLLPDIJPKA_OFFSET))();
	}
};
