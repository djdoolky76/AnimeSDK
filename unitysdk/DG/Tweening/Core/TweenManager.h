#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/FilterType.h"
#include "unitysdk/DG/Tweening/Core/Enums/OperationType.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateMode.h"
#include "unitysdk/DG/Tweening/Core/TweenManager_CapacityIncreaseMode.h"
#include "unitysdk/DG/Tweening/UpdateType.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { class TweenLink; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define DG_TWEENING_CORE_TWEENMANAGER_ADDACTIVETWEENTOSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD94EA70)
#define DG_TWEENING_CORE_TWEENMANAGER_ADDACTIVETWEEN_OFFSET UNITYSDK_OFFSET(0xD94C040)
#define DG_TWEENING_CORE_TWEENMANAGER_ADDTWEENLINK_OFFSET UNITYSDK_OFFSET(0xD94ED10)
#define DG_TWEENING_CORE_TWEENMANAGER_CLEARTWEENARRAY_OFFSET UNITYSDK_OFFSET(0xD94FCE0)
#define DG_TWEENING_CORE_TWEENMANAGER_COMPLETE_OFFSET UNITYSDK_OFFSET(0xD94DFE0)
#define DG_TWEENING_CORE_TWEENMANAGER_DESPAWNACTIVETWEENS_OFFSET UNITYSDK_OFFSET(0xD94C5D0)
#define DG_TWEENING_CORE_TWEENMANAGER_DESPAWNALL_OFFSET UNITYSDK_OFFSET(0xD94FE30)
#define DG_TWEENING_CORE_TWEENMANAGER_DESPAWN_OFFSET UNITYSDK_OFFSET(0xD94C660)
#define DG_TWEENING_CORE_TWEENMANAGER_DOGETTWEENSBYID_OFFSET UNITYSDK_OFFSET(0xD94E1E0)
#define DG_TWEENING_CORE_TWEENMANAGER_EVALUATETWEENLINK_OFFSET UNITYSDK_OFFSET(0xD94EF20)
#define DG_TWEENING_CORE_TWEENMANAGER_FILTEREDOPERATION_OFFSET UNITYSDK_OFFSET(0xD950780)
#define DG_TWEENING_CORE_TWEENMANAGER_FLIP_OFFSET UNITYSDK_OFFSET(0xD94DFC0)
#define DG_TWEENING_CORE_TWEENMANAGER_FORCEINIT_OFFSET UNITYSDK_OFFSET(0xD94D730)
#define DG_TWEENING_CORE_TWEENMANAGER_GETACTIVETWEENS_OFFSET UNITYSDK_OFFSET(0xD94DD50)
#define DG_TWEENING_CORE_TWEENMANAGER_GETSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD951CE0)
#define DG_TWEENING_CORE_TWEENMANAGER_GETTWEENSBYID_OFFSET UNITYSDK_OFFSET(0xD94E0D0)
#define DG_TWEENING_CORE_TWEENMANAGER_GETTWEENSBYTARGET_OFFSET UNITYSDK_OFFSET(0xD94F6C0)
#define DG_TWEENING_CORE_TWEENMANAGER_GOTO_OFFSET UNITYSDK_OFFSET(0xD951770)
#define DG_TWEENING_CORE_TWEENMANAGER_INCREASECAPACITIES_OFFSET UNITYSDK_OFFSET(0xD951F30)
#define DG_TWEENING_CORE_TWEENMANAGER_MANAGEONREWINDCALLBACKWHENALREADYREWINDED_OFFSET UNITYSDK_OFFSET(0xD94D610)
#define DG_TWEENING_CORE_TWEENMANAGER_MARKFORKILLING_OFFSET UNITYSDK_OFFSET(0xD94E950)
#define DG_TWEENING_CORE_TWEENMANAGER_PAUSE_OFFSET UNITYSDK_OFFSET(0xD94CC80)
#define DG_TWEENING_CORE_TWEENMANAGER_PLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD950050)
#define DG_TWEENING_CORE_TWEENMANAGER_PLAYFORWARD_OFFSET UNITYSDK_OFFSET(0xD94F9E0)
#define DG_TWEENING_CORE_TWEENMANAGER_PLAY_OFFSET UNITYSDK_OFFSET(0xD94D6B0)
#define DG_TWEENING_CORE_TWEENMANAGER_PURGEALL_OFFSET UNITYSDK_OFFSET(0xD94FB30)
#define DG_TWEENING_CORE_TWEENMANAGER_PURGEPOOLS_OFFSET UNITYSDK_OFFSET(0xD94FD30)
#define DG_TWEENING_CORE_TWEENMANAGER_REMOVEACTIVETWEEN_OFFSET UNITYSDK_OFFSET(0xD94D7C0)
#define DG_TWEENING_CORE_TWEENMANAGER_REMOVETWEENLINK_OFFSET UNITYSDK_OFFSET(0xD951A20)
#define DG_TWEENING_CORE_TWEENMANAGER_REORGANIZEACTIVETWEENS_OFFSET UNITYSDK_OFFSET(0xD94C300)
#define DG_TWEENING_CORE_TWEENMANAGER_RESETCAPACITIES_OFFSET UNITYSDK_OFFSET(0xD94F510)
#define DG_TWEENING_CORE_TWEENMANAGER_RESTART_OFFSET UNITYSDK_OFFSET(0xD94F480)
#define DG_TWEENING_CORE_TWEENMANAGER_REWIND_OFFSET UNITYSDK_OFFSET(0xD94CF10)
#define DG_TWEENING_CORE_TWEENMANAGER_SETCAPACITIES_OFFSET UNITYSDK_OFFSET(0xD94F540)
#define DG_TWEENING_CORE_TWEENMANAGER_SETUPDATETYPE_OFFSET UNITYSDK_OFFSET(0xD94EB90)
#define DG_TWEENING_CORE_TWEENMANAGER_SMOOTHREWIND_OFFSET UNITYSDK_OFFSET(0xD951850)
#define DG_TWEENING_CORE_TWEENMANAGER_TOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0xD94EAA0)
#define DG_TWEENING_CORE_TWEENMANAGER_TOTALPLAYINGTWEENS_OFFSET UNITYSDK_OFFSET(0xD952440)
#define DG_TWEENING_CORE_TWEENMANAGER_TOTALPOOLEDTWEENS_OFFSET UNITYSDK_OFFSET(0xD94E0A0)
#define DG_TWEENING_CORE_TWEENMANAGER_TOTALTWEENSBYID_OFFSET UNITYSDK_OFFSET(0xD94F5F0)
#define DG_TWEENING_CORE_TWEENMANAGER_UPDATE_1_OFFSET UNITYSDK_OFFSET(0xD9504C0)
#define DG_TWEENING_CORE_TWEENMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD950240)
#define DG_TWEENING_CORE_TWEENMANAGER_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD94E740)
#define DG_TWEENING_CORE_TWEENMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD952550)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int TweenManager_TypeDefinitionIndex = 58323;

	class TweenManager : public ::System::Object
	{
	public:
		static ::Il2CppArray<::DG::Tweening::Tween*>** StaticGet__pooledTweeners()
		{
			return (::Il2CppArray<::DG::Tweening::Tween*>**)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0xD308, 2);
		}
		static ::System::Collections::Generic::Stack_1<::DG::Tweening::Tween*>** StaticGet__PooledSequences()
		{
			return (::System::Collections::Generic::Stack_1<::DG::Tweening::Tween*>**)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0xD310, 2);
		}
		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>** StaticGet__KillList()
		{
			return (::System::Collections::Generic::List_1<::DG::Tweening::Tween*>**)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0xD318, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::DG::Tweening::Tween*, ::DG::Tweening::Core::TweenLink*>** StaticGet__TweenLinks()
		{
			return (::System::Collections::Generic::Dictionary_2<::DG::Tweening::Tween*, ::DG::Tweening::Core::TweenLink*>**)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0xD320, 2);
		}
		static ::Il2CppArray<::DG::Tweening::Tween*>** StaticGet__activeTweens()
		{
			return (::Il2CppArray<::DG::Tweening::Tween*>**)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0xD328, 2);
		}
		static ::System::Int32* StaticGet_totSequences()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8408, 1);
		}
		static ::System::Int32* StaticGet_totActiveTweeners()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x840C, 1);
		}
		static ::System::Int32* StaticGet_totTweeners()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8410, 1);
		}
		static ::System::Int32* StaticGet__maxPooledTweenerId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8414, 1);
		}
		static ::System::Int32* StaticGet_totPooledTweeners()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8418, 1);
		}
		static ::System::Int32* StaticGet_totActiveLateTweens()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x841C, 1);
		}
		static ::System::Int32* StaticGet_totActiveManualTweens()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8420, 1);
		}
		static ::System::Int32* StaticGet_maxTweeners()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8424, 1);
		}
		static ::System::Int32* StaticGet_totActiveTweens()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8428, 1);
		}
		static ::System::Int32* StaticGet_totActiveSequences()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x842C, 1);
		}
		static ::System::Int32* StaticGet__reorganizeFromId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8430, 1);
		}
		static ::System::Boolean* StaticGet_hasActiveDefaultTweens()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8434, 1);
		}
		static ::System::Boolean* StaticGet_isUnityEditor()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8435, 1);
		}
		static ::System::Boolean* StaticGet_isDebugBuild()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8436, 1);
		}
		static ::System::Boolean* StaticGet_hasActiveManualTweens()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8437, 1);
		}
		static ::System::Int32* StaticGet_totPooledSequences()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8438, 1);
		}
		static ::System::Int32* StaticGet_maxActive()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x843C, 1);
		}
		static ::System::Int32* StaticGet__totTweenLinks()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8440, 1);
		}
		static ::System::Boolean* StaticGet__requiresActiveReorganization()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8444, 1);
		}
		static ::System::Boolean* StaticGet_isUpdateLoop()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8445, 1);
		}
		static ::System::Boolean* StaticGet_hasActiveFixedTweens()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8446, 1);
		}
		static ::System::Boolean* StaticGet_hasActiveTweens()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8447, 1);
		}
		static ::System::Int32* StaticGet_maxSequences()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8448, 1);
		}
		static ::System::Int32* StaticGet__maxActiveLookupId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x844C, 1);
		}
		static ::System::Boolean* StaticGet_hasActiveLateTweens()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8450, 1);
		}
		static ::System::Boolean* StaticGet__despawnAllCalledFromUpdateLoopCallback()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8451, 1);
		}
		static ::System::Int32* StaticGet__minPooledTweenerId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8454, 1);
		}
		static ::System::Int32* StaticGet_totActiveDefaultTweens()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x8458, 1);
		}
		static ::System::Int32* StaticGet_totActiveFixedTweens()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TweenManager_TypeDefinitionIndex)->GetStaticField(0x845C, 1);
		}
		// static const ::System::Int32 _DefaultMaxTweeners = 0xC8; // 0x0
		// static const ::System::Int32 _DefaultMaxSequences = 0x32; // 0x0
		// static const ::System::String* _MaxTweensReached; // 0x0
		// static const ::System::Single _EpsilonVsTimeCheck; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void AddActiveTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_ADDACTIVETWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void DespawnActiveTweens(::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* BAAE729ED967670A)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_DESPAWNACTIVETWEENS_OFFSET))(BAAE729ED967670A);
		}

		static ::System::Boolean Pause(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_PAUSE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean Rewind(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_REWIND_OFFSET))(E3528DD04464D710, F9C3161D4ADD8DDF);
		}

		static ::System::Boolean Play(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_PLAY_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void ForceInit(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean E6C7F867335234B1)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_FORCEINIT_OFFSET))(E3528DD04464D710, E6C7F867335234B1);
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* GetActiveTweens(::System::Boolean A5410FEFBCF62202, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Boolean, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_GETACTIVETWEENS_OFFSET))(A5410FEFBCF62202, B3E1C29B250D10EF);
		}

		static ::System::Boolean Flip(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_FLIP_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void ReorganizeActiveTweens()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_REORGANIZEACTIVETWEENS_OFFSET))();
		}

		static ::System::Void Despawn(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean BFA61E0D1EC21EA8)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_DESPAWN_OFFSET))(E3528DD04464D710, BFA61E0D1EC21EA8);
		}

		static ::System::Boolean Complete(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean BFA61E0D1EC21EA8, ::DG::Tweening::Core::Enums::UpdateMode E655967083B38AF9)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Boolean, ::DG::Tweening::Core::Enums::UpdateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_COMPLETE_OFFSET))(E3528DD04464D710, BFA61E0D1EC21EA8, E655967083B38AF9);
		}

		static ::System::Int32 TotalPooledTweens()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_TOTALPOOLEDTWEENS_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* GetTweensById(::System::Object* F91819856C862CCF, ::System::Boolean F3C6173244DD89C5, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Object*, ::System::Boolean, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_GETTWEENSBYID_OFFSET))(F91819856C862CCF, F3C6173244DD89C5, B3E1C29B250D10EF);
		}

		static ::System::Int32 Validate()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_VALIDATE_OFFSET))();
		}

		static ::System::Int32 DoGetTweensById(::System::Object* F91819856C862CCF, ::System::Boolean F3C6173244DD89C5, ::System::Boolean F940CDBEA71F1C45, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_DOGETTWEENSBYID_OFFSET))(F91819856C862CCF, F3C6173244DD89C5, F940CDBEA71F1C45, B3E1C29B250D10EF);
		}

		static ::System::Void AddActiveTweenToSequence(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_ADDACTIVETWEENTOSEQUENCE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean TogglePause(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_TOGGLEPAUSE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void SetUpdateType(::DG::Tweening::Tween* E3528DD04464D710, ::DG::Tweening::UpdateType EF51B54C6CA8213B, ::System::Boolean E15DD4A51E737866)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::DG::Tweening::UpdateType, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_SETUPDATETYPE_OFFSET))(E3528DD04464D710, EF51B54C6CA8213B, E15DD4A51E737866);
		}

		static ::System::Void AddTweenLink(::DG::Tweening::Tween* E3528DD04464D710, ::DG::Tweening::Core::TweenLink* A9FE3104313FBC2F)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::DG::Tweening::Core::TweenLink*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_ADDTWEENLINK_OFFSET))(E3528DD04464D710, A9FE3104313FBC2F);
		}

		static ::System::Void EvaluateTweenLink(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_EVALUATETWEENLINK_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void ResetCapacities()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_RESETCAPACITIES_OFFSET))();
		}

		static ::System::Void MarkForKilling(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean FDE0804445C0C8B7)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_MARKFORKILLING_OFFSET))(E3528DD04464D710, FDE0804445C0C8B7);
		}

		static ::System::Int32 TotalTweensById(::System::Object* F91819856C862CCF, ::System::Boolean F3C6173244DD89C5)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_TOTALTWEENSBYID_OFFSET))(F91819856C862CCF, F3C6173244DD89C5);
		}

		static ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* GetTweensByTarget(::System::Object* A729875DF9D84702, ::System::Boolean F3C6173244DD89C5, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* B3E1C29B250D10EF)
		{
			return ((::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*(*)(::System::Object*, ::System::Boolean, ::System::Collections::Generic::List_1<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_GETTWEENSBYTARGET_OFFSET))(A729875DF9D84702, F3C6173244DD89C5, B3E1C29B250D10EF);
		}

		static ::System::Boolean PlayForward(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_PLAYFORWARD_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void PurgeAll(::System::Boolean F1DD9E97C36C1DFA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_PURGEALL_OFFSET))(F1DD9E97C36C1DFA);
		}

		static ::System::Int32 DespawnAll()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_DESPAWNALL_OFFSET))();
		}

		static ::System::Void SetCapacities(::System::Int32 EECB012B8F3D1CC4, ::System::Int32 AD011606C06A2EEE)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_SETCAPACITIES_OFFSET))(EECB012B8F3D1CC4, AD011606C06A2EEE);
		}

		static ::System::Boolean PlayBackwards(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_PLAYBACKWARDS_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Update(::DG::Tweening::UpdateType EF51B54C6CA8213B, ::System::Single E137857F053F828C, ::System::Single E73E08ED8F0F6864)
		{
			return ((::System::Void(*)(::DG::Tweening::UpdateType, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_UPDATE_OFFSET))(EF51B54C6CA8213B, E137857F053F828C, E73E08ED8F0F6864);
		}

		static ::System::Int32 FilteredOperation(::DG::Tweening::Core::Enums::OperationType F6EAAA4134E91601, ::DG::Tweening::Core::Enums::FilterType F4B42462955DED5B, ::System::Object* F91819856C862CCF, ::System::Boolean BB15FB6D111FF7B9, ::System::Single BB2D8C128A32CF4D, ::System::Object* FF8D9338B6A3286B, ::Il2CppArray<::System::Object*>* FC3EF1C2E8CCEDDE)
		{
			return ((::System::Int32(*)(::DG::Tweening::Core::Enums::OperationType, ::DG::Tweening::Core::Enums::FilterType, ::System::Object*, ::System::Boolean, ::System::Single, ::System::Object*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_FILTEREDOPERATION_OFFSET))(F6EAAA4134E91601, F4B42462955DED5B, F91819856C862CCF, BB15FB6D111FF7B9, BB2D8C128A32CF4D, FF8D9338B6A3286B, FC3EF1C2E8CCEDDE);
		}

		static ::System::Void PurgePools()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_PURGEPOOLS_OFFSET))();
		}

		static ::System::Void RemoveActiveTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_REMOVEACTIVETWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean Goto(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392, ::DG::Tweening::Core::Enums::UpdateMode E655967083B38AF9)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Boolean, ::DG::Tweening::Core::Enums::UpdateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_GOTO_OFFSET))(E3528DD04464D710, F057CEE851D2D769, E1447BC698B8D392, E655967083B38AF9);
		}

		static ::System::Boolean Update_1(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E137857F053F828C, ::System::Single E73E08ED8F0F6864, ::System::Boolean FDE0804445C0C8B7)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_UPDATE_1_OFFSET))(E3528DD04464D710, E137857F053F828C, E73E08ED8F0F6864, FDE0804445C0C8B7);
		}

		static ::System::Boolean SmoothRewind(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_SMOOTHREWIND_OFFSET))(E3528DD04464D710);
		}

		static ::DG::Tweening::Sequence* GetSequence()
		{
			return ((::DG::Tweening::Sequence*(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_GETSEQUENCE_OFFSET))();
		}

		static ::System::Boolean Restart(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean F9C3161D4ADD8DDF, ::System::Single A3E91031E052252B)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Tween*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_RESTART_OFFSET))(E3528DD04464D710, F9C3161D4ADD8DDF, A3E91031E052252B);
		}

		static ::System::Void IncreaseCapacities(::DG::Tweening::Core::TweenManager_CapacityIncreaseMode EF11FB65A2BB0583)
		{
			return ((::System::Void(*)(::DG::Tweening::Core::TweenManager_CapacityIncreaseMode))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_INCREASECAPACITIES_OFFSET))(EF11FB65A2BB0583);
		}

		static ::System::Void ClearTweenArray(::Il2CppArray<::DG::Tweening::Tween*>* BAAE729ED967670A)
		{
			return ((::System::Void(*)(::Il2CppArray<::DG::Tweening::Tween*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_CLEARTWEENARRAY_OFFSET))(BAAE729ED967670A);
		}

		static ::System::Int32 TotalPlayingTweens()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_TOTALPLAYINGTWEENS_OFFSET))();
		}

		static ::System::Void ManageOnRewindCallbackWhenAlreadyRewinded(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean FDD6F76972B4F2F9)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_MANAGEONREWINDCALLBACKWHENALREADYREWINDED_OFFSET))(E3528DD04464D710, FDD6F76972B4F2F9);
		}

		static ::System::Void RemoveTweenLink(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENMANAGER_REMOVETWEENLINK_OFFSET))(E3528DD04464D710);
		}
	};
}
