#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENPCAvatarSize.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class FCJGEEGPFAC;
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd::Animation { class CrowdBangbooSize01EmojiMontageUnitTest; }
namespace NPCCrowd::Animation { class CrowdUnitTestBase; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }

#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_CHECKINIT_OFFSET UNITYSDK_OFFSET(0x152695D0)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_CLOSESHADOW_OFFSET UNITYSDK_OFFSET(0x1526B730)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_GETALLCROWDUNITTESTCASES_OFFSET UNITYSDK_OFFSET(0x15268100)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15268670)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_ONGUI_OFFSET UNITYSDK_OFFSET(0x1526B060)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_RANDOMPLAYANIM_OFFSET UNITYSDK_OFFSET(0x15269860)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_REPLAYBANGBOOSIZE01EMOJIMONTAGE_OFFSET UNITYSDK_OFFSET(0x1526A630)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_RESPAWNCROWDENTITIES_OFFSET UNITYSDK_OFFSET(0x152698E0)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_TRYPLAYBANGBOOSIZE01EMOJIMONTAGE_OFFSET UNITYSDK_OFFSET(0x1526A920)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x152686B0)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_VALIDATEBANGBOOMONTAGERUNTIMERANGE_OFFSET UNITYSDK_OFFSET(0x1526AF00)
#define NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1526B840)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int CrowdBenchmarkBehavior_TypeDefinitionIndex = 79234;

	class CrowdBenchmarkBehavior : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single updateInterval; // 0x0
		::NPCCrowd::Animation::CrowdUnitTestBase* crowdUnitTest; // 0x18
		::Sirenix::OdinInspector::ValueDropdownList_1<::NPCCrowd::Animation::CrowdUnitTestBase*>* cacheCrowdUnitTestCases; // 0x20
		::System::Single spawnPosInternalMulti; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::FCJGEEGPFAC*>* crowdEntityComs; // 0x30
		::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* crowdSpawnedEntities; // 0x38
		::System::Single updateTime; // 0x40
		::System::Byte _padding1[0x4];
		::System::String* npcCrowdSummary; // 0x48
		::System::Boolean enableRandomAnim; // 0x50
		::System::Byte _padding2[0x3];
		::System::Single randomAnimInterval; // 0x54
		::System::Int32 randomAnimCount; // 0x58
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* randomAnimationIds; // 0x60
		::System::Single randomAnimTime; // 0x68
		::System::Boolean _initialized; // 0x6C
		::System::Boolean _bSetupScene; // 0x6D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR__CTOR_OFFSET))(this);
		}

		::Sirenix::OdinInspector::ValueDropdownList_1<::NPCCrowd::Animation::CrowdUnitTestBase*>* GetAllCrowdUnitTestCases()
		{
			return ((::Sirenix::OdinInspector::ValueDropdownList_1<::NPCCrowd::Animation::CrowdUnitTestBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_GETALLCROWDUNITTESTCASES_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_UPDATE_OFFSET))(this);
		}

		::System::Void CheckInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_CHECKINIT_OFFSET))(this);
		}

		::System::Void RespawnCrowdEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_RESPAWNCROWDENTITIES_OFFSET))(this);
		}

		::System::Void ReplayBangbooSize01EmojiMontage(::NPCCrowd::Animation::CrowdBangbooSize01EmojiMontageUnitTest* testCase, ::System::Int32 expectedCount)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::CrowdBangbooSize01EmojiMontageUnitTest*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_REPLAYBANGBOOSIZE01EMOJIMONTAGE_OFFSET))(this, testCase, expectedCount);
		}

		::System::Boolean TryPlayBangbooSize01EmojiMontage(::FCJGEEGPFAC* npcComponent, ::System::Int32 spawnIndex, ::NPCCrowd::Animation::CrowdBangbooSize01EmojiMontageUnitTest* testCase)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*, ::System::Int32, ::NPCCrowd::Animation::CrowdBangbooSize01EmojiMontageUnitTest*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_TRYPLAYBANGBOOSIZE01EMOJIMONTAGE_OFFSET))(this, npcComponent, spawnIndex, testCase);
		}

		static ::System::Boolean ValidateBangbooMontageRuntimeRange(::NPCCrowd::Animation::CrowdBangbooSize01EmojiMontageUnitTest* testCase, ::System::Int32 count, ::ENPCAvatarSize resolvedSize)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Animation::CrowdBangbooSize01EmojiMontageUnitTest*, ::System::Int32, ::ENPCAvatarSize))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_VALIDATEBANGBOOMONTAGERUNTIMERANGE_OFFSET))(testCase, count, resolvedSize);
		}

		::System::Void RandomPlayAnim(::FCJGEEGPFAC* npcCom, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Int32>* randomAnimationIds)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_RANDOMPLAYANIM_OFFSET))(this, npcCom, randomAnimationIds);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_ONGUI_OFFSET))(this);
		}

		::System::Void CloseShadow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_CROWDBENCHMARKBEHAVIOR_CLOSESHADOW_OFFSET))(this);
		}
	};
}
