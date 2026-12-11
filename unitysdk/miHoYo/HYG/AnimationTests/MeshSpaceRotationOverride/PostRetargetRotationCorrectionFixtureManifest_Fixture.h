#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

namespace System { class String; }

#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST_FIXTURE_GETCORRECTIONPATH_OFFSET UNITYSDK_OFFSET(0xD32FA00)
#define MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST_FIXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xD32F9A0)

namespace miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride
{
	inline static constexpr unsigned int PostRetargetRotationCorrectionFixtureManifest_Fixture_TypeDefinitionIndex = 18107;

	class PostRetargetRotationCorrectionFixtureManifest_Fixture : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* characterPath; // 0x18
		::System::String* characterGuid; // 0x20
		::System::String* baseClipPath; // 0x28
		::System::String* baseClipGuid; // 0x30
		::System::String* overlayClipPath; // 0x38
		::System::String* overlayClipGuid; // 0x40
		::System::String* atlPath; // 0x48
		::miHoYo::HYG::MaskOption mask; // 0x50
		::System::Boolean isNpc; // 0x54
		::System::Byte _padding0[0x3];
		::System::String* correctionPathPrefix; // 0x58
		::System::Single duration; // 0x60
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::String*>* correctionBones; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST_FIXTURE__CTOR_OFFSET))(this);
		}

		::System::String* GetCorrectionPath(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONTESTS_MESHSPACEROTATIONOVERRIDE_POSTRETARGETROTATIONCORRECTIONFIXTUREMANIFEST_FIXTURE_GETCORRECTIONPATH_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
