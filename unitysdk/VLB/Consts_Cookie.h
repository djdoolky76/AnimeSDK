#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define VLB_CONSTS_COOKIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363290)

namespace VLB
{
	inline static constexpr unsigned int Consts_Cookie_TypeDefinitionIndex = 59081;

	class Consts_Cookie : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_ScaleDefault()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(Consts_Cookie_TypeDefinitionIndex)->GetStaticField(0xD050, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_TranslationDefault()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(Consts_Cookie_TypeDefinitionIndex)->GetStaticField(0xD058, 1);
		}
		// static const ::System::Single ContributionDefault; // 0x0
		// static const ::System::Single ContributionMin; // 0x0
		// static const ::System::Single ContributionMax; // 0x0
		// static const ::UnityEngine::Texture* CookieTextureDefault; // 0x0
		// static const ::VLB::CookieChannel ChannelDefault = 0x3; // 0x0
		// static const ::System::Boolean NegativeDefault = 0x0; // 0x0
		// static const ::System::Single RotationDefault; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_COOKIE__CCTOR_OFFSET))();
		}
	};
}
