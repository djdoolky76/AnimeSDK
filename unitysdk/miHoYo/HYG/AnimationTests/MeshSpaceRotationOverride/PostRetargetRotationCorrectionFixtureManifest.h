#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST_GET_FIXTURES_OFFSET UNITYSDK_OFFSET(0xD32F9B0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST__CCTOR_OFFSET UNITYSDK_OFFSET(0xD32F5C0)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD32F9F0)

namespace miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride
{
	inline static constexpr unsigned int PostRetargetRotationCorrectionFixtureManifest_TypeDefinitionIndex = 18108;

	class PostRetargetRotationCorrectionFixtureManifest : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_UpperBodyBones()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PostRetargetRotationCorrectionFixtureManifest_TypeDefinitionIndex)->GetStaticField(0x6780, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_TwoHandBones()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PostRetargetRotationCorrectionFixtureManifest_TypeDefinitionIndex)->GetStaticField(0x6788, 2);
		}
		static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>** StaticGet__Fixtures_k__BackingField()
		{
			return (::System::Collections::Generic::IReadOnlyList_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PostRetargetRotationCorrectionFixtureManifest_TypeDefinitionIndex)->GetStaticField(0x6790, 2);
		}
		// static const ::System::Int32 Version = 0x1; // 0x0
		// static const ::System::Single SampleRate; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_Fixtures()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST_GET_FIXTURES_OFFSET))();
		}
	};
}
