#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace Spine { class AnimationStateData; }
namespace Spine { class Atlas; }
namespace Spine { class AttachmentLoader; }
namespace Spine { class SkeletonData; }
namespace Spine::Unity { class AtlasAssetBase; }
namespace Spine::Unity { class BlendModeMaterials; }
namespace Spine::Unity { class BlendModeMaterials_TemplateMaterials; }
namespace Spine::Unity { class SkeletonDataModifierAsset; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RuntimeAnimatorController; }
namespace UnityEngine { class TextAsset; }

#define SPINE_UNITY_SKELETONDATAASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x145175A0)
#define SPINE_UNITY_SKELETONDATAASSET_FILLSTATEDATA_OFFSET UNITYSDK_OFFSET(0x14520D70)
#define SPINE_UNITY_SKELETONDATAASSET_GETANIMATIONSTATEDATA_OFFSET UNITYSDK_OFFSET(0x145196F0)
#define SPINE_UNITY_SKELETONDATAASSET_GETATLASARRAY_OFFSET UNITYSDK_OFFSET(0x14520E90)
#define SPINE_UNITY_SKELETONDATAASSET_GETSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x14516400)
#define SPINE_UNITY_SKELETONDATAASSET_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x14521370)
#define SPINE_UNITY_SKELETONDATAASSET_INITIALIZEWITHDATA_OFFSET UNITYSDK_OFFSET(0x14521310)
#define SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_1_OFFSET UNITYSDK_OFFSET(0x14521120)
#define SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x14520C90)
#define SPINE_UNITY_SKELETONDATAASSET_RESET_OFFSET UNITYSDK_OFFSET(0x14520E80)
#define SPINE_UNITY_SKELETONDATAASSET_SETUPRUNTIMEBLENDMODEMATERIALS_OFFSET UNITYSDK_OFFSET(0x14520C20)
#define SPINE_UNITY_SKELETONDATAASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x14521380)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonDataAsset_TypeDefinitionIndex = 58803;

	class SkeletonDataAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::Spine::Unity::AtlasAssetBase*>* atlasAssets; // 0x18
		::System::Single scale; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::TextAsset* skeletonJSON; // 0x28
		::System::Boolean isUpgradingBlendModeMaterials; // 0x30
		::System::Byte _padding1[0x7];
		::Spine::Unity::BlendModeMaterials* blendModeMaterials; // 0x38
		::System::Collections::Generic::List_1<::Spine::Unity::SkeletonDataModifierAsset*>* skeletonDataModifiers; // 0x40
		::Il2CppArray<::System::String*>* fromAnimation; // 0x48
		::Il2CppArray<::System::String*>* toAnimation; // 0x50
		::Il2CppArray<::System::Single>* duration; // 0x58
		::System::Single defaultMix; // 0x60
		::System::Byte _padding2[0x4];
		::UnityEngine::RuntimeAnimatorController* controller; // 0x68
		::Spine::SkeletonData* skeletonData; // 0x70
		::Spine::AnimationStateData* stateData; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET__CTOR_OFFSET))(this);
		}

		::System::Void SetupRuntimeBlendModeMaterials(::System::Boolean BA602C8222FD794E, ::Spine::Unity::BlendModeMaterials_TemplateMaterials* B7CFBF3089789933)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Spine::Unity::BlendModeMaterials_TemplateMaterials*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_SETUPRUNTIMEBLENDMODEMATERIALS_OFFSET))(this, BA602C8222FD794E, B7CFBF3089789933);
		}

		::Spine::AnimationStateData* GetAnimationStateData()
		{
			return ((::Spine::AnimationStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_GETANIMATIONSTATEDATA_OFFSET))(this);
		}

		static ::Spine::SkeletonData* ReadSkeletonData(::System::String* A2844BA7B3ADC246, ::Spine::AttachmentLoader* A313C7CFE286D2E8, ::System::Single BE6B880A8A179B1B)
		{
			return ((::Spine::SkeletonData*(*)(::System::String*, ::Spine::AttachmentLoader*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET))(A2844BA7B3ADC246, A313C7CFE286D2E8, BE6B880A8A179B1B);
		}

		::System::Void FillStateData(::System::Boolean B019950016185D68)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_FILLSTATEDATA_OFFSET))(this, B019950016185D68);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_RESET_OFFSET))(this);
		}

		::Spine::SkeletonData* GetSkeletonData(::System::Boolean B019950016185D68)
		{
			return ((::Spine::SkeletonData*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_GETSKELETONDATA_OFFSET))(this, B019950016185D68);
		}

		::System::Boolean get_IsLoaded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_GET_ISLOADED_OFFSET))(this);
		}

		static ::Spine::SkeletonData* ReadSkeletonData_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::Spine::AttachmentLoader* A313C7CFE286D2E8, ::System::Single BE6B880A8A179B1B)
		{
			return ((::Spine::SkeletonData*(*)(::Il2CppArray<::System::Byte>*, ::Spine::AttachmentLoader*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_1_OFFSET))(E3FEC88589E9A39C, A313C7CFE286D2E8, BE6B880A8A179B1B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_CLEAR_OFFSET))(this);
		}

		::Il2CppArray<::Spine::Atlas*>* GetAtlasArray()
		{
			return ((::Il2CppArray<::Spine::Atlas*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_GETATLASARRAY_OFFSET))(this);
		}

		::System::Void InitializeWithData(::Spine::SkeletonData* A9D3E2083A8A6EFF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONDATAASSET_INITIALIZEWITHDATA_OFFSET))(this, A9D3E2083A8A6EFF);
		}
	};
}
