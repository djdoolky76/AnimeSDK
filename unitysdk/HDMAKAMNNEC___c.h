#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UICloudController_UIRTCItem; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HDMAKAMNNEC___C_AKEAKBPPMEC_OFFSET UNITYSDK_OFFSET(0x188AC340)
#define HDMAKAMNNEC___C_FHNMKLBONBD_OFFSET UNITYSDK_OFFSET(0x188AC360)
#define HDMAKAMNNEC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188AC2F0)
#define HDMAKAMNNEC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188AC330)

inline static constexpr unsigned int HDMAKAMNNEC___c_TypeDefinitionIndex = 61212;

class HDMAKAMNNEC___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__12_1()
	{
		return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HDMAKAMNNEC___c_TypeDefinitionIndex)->GetStaticField(0x54E30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDMAKAMNNEC___c_TypeDefinitionIndex)->GetStaticField(0x54E38);
	}
	static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HDMAKAMNNEC___c_TypeDefinitionIndex)->GetStaticField(0x54E40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDMAKAMNNEC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMAKAMNNEC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AKEAKBPPMEC(::MoleMole::UICloudController_UIRTCItem* JHJGFCENAJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UICloudController_UIRTCItem*))((::PBYTE)hIl2Cpp + HDMAKAMNNEC___C_AKEAKBPPMEC_OFFSET))(this, JHJGFCENAJC);
	}

	::System::Boolean FHNMKLBONBD(::MoleMole::UICloudController_UIRTCItem* JHJGFCENAJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UICloudController_UIRTCItem*))((::PBYTE)hIl2Cpp + HDMAKAMNNEC___C_FHNMKLBONBD_OFFSET))(this, JHJGFCENAJC);
	}
};
