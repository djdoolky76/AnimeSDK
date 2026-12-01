#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFJEGMGAIPL;
namespace MoleMole { class UIBaseController; }
namespace UnityEngine { class Transform; }
template <typename T1, typename T2> class OFGJGMMMEKH_2;

#define CLJIMDAECOJ_EEJMIGPKEDA_OFFSET UNITYSDK_OFFSET(0x167BE0A0)
#define CLJIMDAECOJ_EIMFOHFGGOK_OFFSET UNITYSDK_OFFSET(0x167BE2D0)
#define CLJIMDAECOJ_KLGIDGGMKEL_OFFSET UNITYSDK_OFFSET(0x167BE450)
#define CLJIMDAECOJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x167BE230)
#define CLJIMDAECOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x167BDFF0)

inline static constexpr unsigned int CLJIMDAECOJ_TypeDefinitionIndex = 87313;

class CLJIMDAECOJ : public ::System::Object
{
public:
	::OFGJGMMMEKH_2<::MoleMole::UIBaseController*, ::BFJEGMGAIPL*>* IADCAEBIAGC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJIMDAECOJ__CTOR_OFFSET))(this);
	}

	::System::Void EEJMIGPKEDA(::MoleMole::UIBaseController* KALKEPJLGIN, ::BFJEGMGAIPL* OCFMLPDCPPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::BFJEGMGAIPL*))((::PBYTE)hIl2Cpp + CLJIMDAECOJ_EEJMIGPKEDA_OFFSET))(this, KALKEPJLGIN, OCFMLPDCPPO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJIMDAECOJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EIMFOHFGGOK(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + CLJIMDAECOJ_EIMFOHFGGOK_OFFSET))(this, KALKEPJLGIN);
	}

	::BFJEGMGAIPL* KLGIDGGMKEL(::MoleMole::UIBaseController* KALKEPJLGIN, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::BFJEGMGAIPL*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CLJIMDAECOJ_KLGIDGGMKEL_OFFSET))(this, KALKEPJLGIN, CBDMOGKMJNH);
	}
};
