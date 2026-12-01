#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDPDIGIMILA;
class NGJAIKMBGIP;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define DFGPDHNCOOA___C_LEALIOEMAIP_OFFSET UNITYSDK_OFFSET(0x17654770)
#define DFGPDHNCOOA___C_NAFKAEPBJAN_OFFSET UNITYSDK_OFFSET(0x17654C00)
#define DFGPDHNCOOA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17654720)
#define DFGPDHNCOOA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17654760)

inline static constexpr unsigned int DFGPDHNCOOA___c_TypeDefinitionIndex = 58332;

class DFGPDHNCOOA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DFGPDHNCOOA___c_TypeDefinitionIndex)->GetStaticField(0x39D10);
	}
	static ::System::Action_3<::NPMDJLIFFLE*, ::CDPDIGIMILA*, ::NGJAIKMBGIP*>** StaticGet___9__21_0()
	{
		return (::System::Action_3<::NPMDJLIFFLE*, ::CDPDIGIMILA*, ::NGJAIKMBGIP*>**)Il2CppClass::FromTypeDefinitionIndex(DFGPDHNCOOA___c_TypeDefinitionIndex)->GetStaticField(0x39D18);
	}
	static ::System::Action_3<::NPMDJLIFFLE*, ::NGJAIKMBGIP*, ::CDPDIGIMILA*>** StaticGet___9__22_0()
	{
		return (::System::Action_3<::NPMDJLIFFLE*, ::NGJAIKMBGIP*, ::CDPDIGIMILA*>**)Il2CppClass::FromTypeDefinitionIndex(DFGPDHNCOOA___c_TypeDefinitionIndex)->GetStaticField(0x39D20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFGPDHNCOOA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGPDHNCOOA___C__CTOR_OFFSET))(this);
	}

	::System::Void LEALIOEMAIP(::NPMDJLIFFLE* OFBIHBJCLGD, ::CDPDIGIMILA* KFBPOGANABI, ::NGJAIKMBGIP* OPGCMDMEFMG)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::CDPDIGIMILA*, ::NGJAIKMBGIP*))((::PBYTE)hIl2Cpp + DFGPDHNCOOA___C_LEALIOEMAIP_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI, OPGCMDMEFMG);
	}

	::System::Void NAFKAEPBJAN(::NPMDJLIFFLE* OFBIHBJCLGD, ::NGJAIKMBGIP* OPGCMDMEFMG, ::CDPDIGIMILA* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::NGJAIKMBGIP*, ::CDPDIGIMILA*))((::PBYTE)hIl2Cpp + DFGPDHNCOOA___C_NAFKAEPBJAN_OFFSET))(this, OFBIHBJCLGD, OPGCMDMEFMG, KFBPOGANABI);
	}
};
