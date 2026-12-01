#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Texture; }

#define GJABANBGLKH___C_AIPLDAEFNGD_OFFSET UNITYSDK_OFFSET(0x12DA0BD0)
#define GJABANBGLKH___C_KCJNEOMEDNB_OFFSET UNITYSDK_OFFSET(0x12DA0B20)
#define GJABANBGLKH___C_LBAEICGCOMO_OFFSET UNITYSDK_OFFSET(0x12DA0A70)
#define GJABANBGLKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12DA0A20)
#define GJABANBGLKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA0A60)

inline static constexpr unsigned int GJABANBGLKH___c_TypeDefinitionIndex = 48609;

class GJABANBGLKH___c : public ::System::Object
{
public:
	static ::System::Action_2<::UnityEngine::RectTransform*, ::UnityEngine::Texture*>** StaticGet___9__20_8()
	{
		return (::System::Action_2<::UnityEngine::RectTransform*, ::UnityEngine::Texture*>**)Il2CppClass::FromTypeDefinitionIndex(GJABANBGLKH___c_TypeDefinitionIndex)->GetStaticField(0x3DDB0);
	}
	static ::System::Action_2<::UnityEngine::RectTransform*, ::System::Boolean>** StaticGet___9__20_3()
	{
		return (::System::Action_2<::UnityEngine::RectTransform*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GJABANBGLKH___c_TypeDefinitionIndex)->GetStaticField(0x3DDB8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GJABANBGLKH___c_TypeDefinitionIndex)->GetStaticField(0x3DDC0);
	}
	static ::System::Action_2<::UnityEngine::RectTransform*, ::UnityEngine::Texture*>** StaticGet___9__20_10()
	{
		return (::System::Action_2<::UnityEngine::RectTransform*, ::UnityEngine::Texture*>**)Il2CppClass::FromTypeDefinitionIndex(GJABANBGLKH___c_TypeDefinitionIndex)->GetStaticField(0x3DDC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJABANBGLKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJABANBGLKH___C__CTOR_OFFSET))(this);
	}

	::System::Void LBAEICGCOMO(::UnityEngine::RectTransform* OEPKJEENNNP, ::UnityEngine::Texture* MBJBMGMAFMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + GJABANBGLKH___C_LBAEICGCOMO_OFFSET))(this, OEPKJEENNNP, MBJBMGMAFMN);
	}

	::System::Void KCJNEOMEDNB(::UnityEngine::RectTransform* OEPKJEENNNP, ::UnityEngine::Texture* MBJBMGMAFMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + GJABANBGLKH___C_KCJNEOMEDNB_OFFSET))(this, OEPKJEENNNP, MBJBMGMAFMN);
	}

	::System::Void AIPLDAEFNGD(::UnityEngine::RectTransform* GJBLDFLPKMD, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + GJABANBGLKH___C_AIPLDAEFNGD_OFFSET))(this, GJBLDFLPKMD, PLNCEOANOJJ);
	}
};
