#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR_COMPUTE_OFFSET UNITYSDK_OFFSET(0xB7B46F0)
#define GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR_GET_HASHSIZE_OFFSET UNITYSDK_OFFSET(0xB7B4600)
#define GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR_SET_HASHSIZE_OFFSET UNITYSDK_OFFSET(0xB7B4640)
#define GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7B46A0)

namespace GameModules::Tutorial
{
	inline static constexpr unsigned int TutorialShortIdGenerator_TypeDefinitionIndex = 8827;

	class TutorialShortIdGenerator : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_s_mask()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(TutorialShortIdGenerator_TypeDefinitionIndex)->GetStaticField(0x7F9C, 1);
		}
		static ::System::Byte* StaticGet_s_hashSize()
		{
			return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(TutorialShortIdGenerator_TypeDefinitionIndex)->GetStaticField(0x7FA0, 1);
		}
		// static const ::System::UInt32 s_prime32 = 0x1000193; // 0x0
		// static const ::System::UInt32 s_offsetBasis32 = 0x811C9DC5; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR__CCTOR_OFFSET))();
		}

		static ::System::Byte get_HashSize()
		{
			return ((::System::Byte(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR_GET_HASHSIZE_OFFSET))();
		}

		static ::System::Void set_HashSize(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Byte))((::PBYTE)hIl2Cpp + GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR_SET_HASHSIZE_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt32 Compute(::System::String* F87B1F179A4C333F)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_TUTORIAL_TUTORIALSHORTIDGENERATOR_COMPUTE_OFFSET))(F87B1F179A4C333F);
		}
	};
}
