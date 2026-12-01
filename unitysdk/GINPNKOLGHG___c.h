#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class OOMPNCCICIF;
namespace System { template <typename T1, typename T2> class Action_2; }

#define GINPNKOLGHG___C_KOBHHOBLAPL_OFFSET UNITYSDK_OFFSET(0x13A10970)
#define GINPNKOLGHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A10920)
#define GINPNKOLGHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A10960)

inline static constexpr unsigned int GINPNKOLGHG___c_TypeDefinitionIndex = 65666;

class GINPNKOLGHG___c : public ::System::Object
{
public:
	static ::System::Action_2<::OOMPNCCICIF*, ::BDAAJLIICMM*>** StaticGet___9__5_0()
	{
		return (::System::Action_2<::OOMPNCCICIF*, ::BDAAJLIICMM*>**)Il2CppClass::FromTypeDefinitionIndex(GINPNKOLGHG___c_TypeDefinitionIndex)->GetStaticField(0x41030);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GINPNKOLGHG___c_TypeDefinitionIndex)->GetStaticField(0x41038);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GINPNKOLGHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINPNKOLGHG___C__CTOR_OFFSET))(this);
	}

	::System::Void KOBHHOBLAPL(::OOMPNCCICIF* ONEKIHDKLGP, ::BDAAJLIICMM* JEGIMOBNEHG)
	{
		return ((::System::Void(*)(::PVOID, ::OOMPNCCICIF*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + GINPNKOLGHG___C_KOBHHOBLAPL_OFFSET))(this, ONEKIHDKLGP, JEGIMOBNEHG);
	}
};
