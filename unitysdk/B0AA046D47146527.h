#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define B0AA046D47146527_A4884201B96B6558_OFFSET UNITYSDK_OFFSET(0xA7F0070)
#define B0AA046D47146527_A48EFADCBD1BC125_OFFSET UNITYSDK_OFFSET(0xA7EF680)
#define B0AA046D47146527_B6A88ACABEA06AB3_OFFSET UNITYSDK_OFFSET(0xA7EFF20)
#define B0AA046D47146527_BD666FB072B800DA_OFFSET UNITYSDK_OFFSET(0xA7F01E0)
#define B0AA046D47146527_BDEC94099AB2416A_OFFSET UNITYSDK_OFFSET(0xA7F0790)
#define B0AA046D47146527_BF7FA53C7F1C6ACF_OFFSET UNITYSDK_OFFSET(0xA7F0C70)
#define B0AA046D47146527_E2491C6067E1413A_OFFSET UNITYSDK_OFFSET(0xA7F04A0)
#define B0AA046D47146527_F89B5D446A9F3AAD_OFFSET UNITYSDK_OFFSET(0xA7F0900)
#define B0AA046D47146527_FE6B2C7217D4A352_OFFSET UNITYSDK_OFFSET(0xA7EFBA0)
#define B0AA046D47146527__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7EF610)

inline static constexpr unsigned int B0AA046D47146527_TypeDefinitionIndex = 3040;

class B0AA046D47146527 : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_A23B835A35DE80B1()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(B0AA046D47146527_TypeDefinitionIndex)->GetStaticField(0xA958, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_2<::System::Boolean, ::System::String*>*>** StaticGet_BC466E9E6B96C77C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_2<::System::Boolean, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(B0AA046D47146527_TypeDefinitionIndex)->GetStaticField(0xA960, 2);
	}
	static ::System::Int32* StaticGet_B2DA1064D960E7D9()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B0AA046D47146527_TypeDefinitionIndex)->GetStaticField(0x7704, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0AA046D47146527__CCTOR_OFFSET))();
	}

	static ::System::Int32 A48EFADCBD1BC125(::UnityEngine::Texture2D* AE288ECF29E4A354, ::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Int32(*)(::UnityEngine::Texture2D*, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + B0AA046D47146527_A48EFADCBD1BC125_OFFSET))(AE288ECF29E4A354, B3D271288425E9AB);
	}

	static ::System::Void A4884201B96B6558(::System::Action_1<::UnityEngine::Texture2D*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::System::Action_1<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + B0AA046D47146527_A4884201B96B6558_OFFSET))(B3D271288425E9AB);
	}

	static ::UnityEngine::Texture2D* BD666FB072B800DA(::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
	{
		return ((::UnityEngine::Texture2D*(*)(::UnityEngine::RenderTexture*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B0AA046D47146527_BD666FB072B800DA_OFFSET))(AC56E011A0135032, A3E33A54D93E6797, FD358CE667466C93);
	}

	static ::System::Boolean BDEC94099AB2416A(::System::Action_1<::UnityEngine::Texture2D*>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::System::Action_1<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + B0AA046D47146527_BDEC94099AB2416A_OFFSET))(B3D271288425E9AB);
	}

	static ::System::Int32 F89B5D446A9F3AAD(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Int32(*)(::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + B0AA046D47146527_F89B5D446A9F3AAD_OFFSET))(B3D271288425E9AB);
	}

	static ::System::Void BF7FA53C7F1C6ACF(::System::Int32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0AA046D47146527_BF7FA53C7F1C6ACF_OFFSET))(E60C781D5FF2FD9B);
	}

	static ::UnityEngine::Texture2D* FE6B2C7217D4A352(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
	{
		return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Texture2D*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B0AA046D47146527_FE6B2C7217D4A352_OFFSET))(FF234AD3F764F6AB, A3E33A54D93E6797, FD358CE667466C93);
	}

	static ::System::Void B6A88ACABEA06AB3(::System::Int32 E60C781D5FF2FD9B, ::System::Boolean B43ACA30C7AD4716, ::System::String* F5A00129B31EBC0C)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + B0AA046D47146527_B6A88ACABEA06AB3_OFFSET))(E60C781D5FF2FD9B, B43ACA30C7AD4716, F5A00129B31EBC0C);
	}

	static ::System::Void E2491C6067E1413A(::System::Int32 A8C07F050725E661, ::System::Int32 F6D06EC1FD07E12E, ::System::Single E3FE0B8728F92BC8, ::System::Single A15A006B4AA684DF, ::System::Int32& EFF1A49B2A0B062F, ::System::Int32& B2FA2A8D8BA6CCE4, ::System::Int32& A3E33A54D93E6797, ::System::Int32& FD358CE667466C93)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + B0AA046D47146527_E2491C6067E1413A_OFFSET))(A8C07F050725E661, F6D06EC1FD07E12E, E3FE0B8728F92BC8, A15A006B4AA684DF, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, A3E33A54D93E6797, FD358CE667466C93);
	}
};
