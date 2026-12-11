#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateMode.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateNotice.h"
#include "unitysdk/DG/Tweening/Tween.h"

namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening::Core { class ABSSequentiable; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DG_TWEENING_SEQUENCE_APPLYINTERNALCYCLE_OFFSET UNITYSDK_OFFSET(0xD9749E0)
#define DG_TWEENING_SEQUENCE_APPLYTWEEN_OFFSET UNITYSDK_OFFSET(0xD973E60)
#define DG_TWEENING_SEQUENCE_DOAPPENDINTERVAL_OFFSET UNITYSDK_OFFSET(0xD971C40)
#define DG_TWEENING_SEQUENCE_DOAPPLYTWEEN_OFFSET UNITYSDK_OFFSET(0xD973E70)
#define DG_TWEENING_SEQUENCE_DOINSERTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD971430)
#define DG_TWEENING_SEQUENCE_DOINSERT_OFFSET UNITYSDK_OFFSET(0xD9711A0)
#define DG_TWEENING_SEQUENCE_DOPREPENDINTERVAL_OFFSET UNITYSDK_OFFSET(0xD971D30)
#define DG_TWEENING_SEQUENCE_DOPREPEND_OFFSET UNITYSDK_OFFSET(0xD9715D0)
#define DG_TWEENING_SEQUENCE_DOSTARTUP_OFFSET UNITYSDK_OFFSET(0xD974630)
#define DG_TWEENING_SEQUENCE_ISANYCALLBACKSET_OFFSET UNITYSDK_OFFSET(0xD9742D0)
#define DG_TWEENING_SEQUENCE_RESET_OFFSET UNITYSDK_OFFSET(0xD974420)
#define DG_TWEENING_SEQUENCE_SETUP_OFFSET UNITYSDK_OFFSET(0xD973BB0)
#define DG_TWEENING_SEQUENCE_STABLESORTSEQUENCEDOBJS_OFFSET UNITYSDK_OFFSET(0xD973CA0)
#define DG_TWEENING_SEQUENCE_STARTUP_OFFSET UNITYSDK_OFFSET(0xD9749D0)
#define DG_TWEENING_SEQUENCE_UPDATEDELAY_OFFSET UNITYSDK_OFFSET(0xD974330)
#define DG_TWEENING_SEQUENCE_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD974360)
#define DG_TWEENING_SEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9522B0)

namespace DG::Tweening
{
	inline static constexpr unsigned int Sequence_TypeDefinitionIndex = 58462;

	class Sequence : public ::DG::Tweening::Tween
	{
	public:
		::System::Collections::Generic::List_1<::DG::Tweening::Core::ABSSequentiable*>* _sequencedObjs; // 0x108
		::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* sequencedTweens; // 0x110
		::System::Single lastTweenInsertTime; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE__CTOR_OFFSET))(this);
		}

		static ::DG::Tweening::Sequence* DoPrependInterval(::DG::Tweening::Sequence* E0F5437576EFF32C, ::System::Single A464EDA5FEB20ECB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOPREPENDINTERVAL_OFFSET))(E0F5437576EFF32C, A464EDA5FEB20ECB);
		}

		static ::System::Void Setup(::DG::Tweening::Sequence* F26414C46C419C55)
		{
			return ((::System::Void(*)(::DG::Tweening::Sequence*))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_SETUP_OFFSET))(F26414C46C419C55);
		}

		static ::System::Void StableSortSequencedObjs(::System::Collections::Generic::List_1<::DG::Tweening::Core::ABSSequentiable*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::DG::Tweening::Core::ABSSequentiable*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_STABLESORTSEQUENCEDOBJS_OFFSET))(E35136D3F9C59332);
		}

		::System::Boolean ApplyTween(::System::Single E724478B3320B6E4, ::System::Int32 BFCA0B73D90A9EB6, ::System::Int32 E453EA10505EF073, ::System::Boolean E6C1A27ECCE0A5A7, ::DG::Tweening::Core::Enums::UpdateMode E655967083B38AF9, ::DG::Tweening::Core::Enums::UpdateNotice FF83D7A97BFE7B4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::DG::Tweening::Core::Enums::UpdateMode, ::DG::Tweening::Core::Enums::UpdateNotice))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_APPLYTWEEN_OFFSET))(this, E724478B3320B6E4, BFCA0B73D90A9EB6, E453EA10505EF073, E6C1A27ECCE0A5A7, E655967083B38AF9, FF83D7A97BFE7B4C);
		}

		static ::System::Boolean IsAnyCallbackSet(::DG::Tweening::Sequence* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Sequence*))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_ISANYCALLBACKSET_OFFSET))(F26414C46C419C55);
		}

		::System::Single UpdateDelay(::System::Single E5287A500EB71D9D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_UPDATEDELAY_OFFSET))(this, E5287A500EB71D9D);
		}

		::System::Boolean Validate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_VALIDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_RESET_OFFSET))(this);
		}

		static ::DG::Tweening::Sequence* DoAppendInterval(::DG::Tweening::Sequence* E0F5437576EFF32C, ::System::Single A464EDA5FEB20ECB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOAPPENDINTERVAL_OFFSET))(E0F5437576EFF32C, A464EDA5FEB20ECB);
		}

		static ::System::Boolean DoStartup(::DG::Tweening::Sequence* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Sequence*))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOSTARTUP_OFFSET))(F26414C46C419C55);
		}

		static ::DG::Tweening::Sequence* DoInsertCallback(::DG::Tweening::Sequence* E0F5437576EFF32C, ::DG::Tweening::TweenCallback* B3D271288425E9AB, ::System::Single FA7D6AD539604199)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::TweenCallback*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOINSERTCALLBACK_OFFSET))(E0F5437576EFF32C, B3D271288425E9AB, FA7D6AD539604199);
		}

		static ::DG::Tweening::Sequence* DoInsert(::DG::Tweening::Sequence* E0F5437576EFF32C, ::DG::Tweening::Tween* E3528DD04464D710, ::System::Single FA7D6AD539604199)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::Tween*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOINSERT_OFFSET))(E0F5437576EFF32C, E3528DD04464D710, FA7D6AD539604199);
		}

		static ::DG::Tweening::Sequence* DoPrepend(::DG::Tweening::Sequence* E0F5437576EFF32C, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOPREPEND_OFFSET))(E0F5437576EFF32C, E3528DD04464D710);
		}

		::System::Boolean Startup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_STARTUP_OFFSET))(this);
		}

		static ::System::Boolean DoApplyTween(::DG::Tweening::Sequence* F26414C46C419C55, ::System::Single E724478B3320B6E4, ::System::Int32 BFCA0B73D90A9EB6, ::System::Int32 E453EA10505EF073, ::System::Boolean E6C1A27ECCE0A5A7, ::DG::Tweening::Core::Enums::UpdateMode E655967083B38AF9)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Sequence*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::DG::Tweening::Core::Enums::UpdateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_DOAPPLYTWEEN_OFFSET))(F26414C46C419C55, E724478B3320B6E4, BFCA0B73D90A9EB6, E453EA10505EF073, E6C1A27ECCE0A5A7, E655967083B38AF9);
		}

		static ::System::Boolean ApplyInternalCycle(::DG::Tweening::Sequence* F26414C46C419C55, ::System::Single A6DE416768CE848A, ::System::Single BC41189EC8778274, ::DG::Tweening::Core::Enums::UpdateMode E655967083B38AF9, ::System::Boolean FB9268B79EDDC43B, ::System::Boolean B342063354F2DD09, ::System::Boolean B09DCE4DF584EE24)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Sequence*, ::System::Single, ::System::Single, ::DG::Tweening::Core::Enums::UpdateMode, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SEQUENCE_APPLYINTERNALCYCLE_OFFSET))(F26414C46C419C55, A6DE416768CE848A, BC41189EC8778274, E655967083B38AF9, FB9268B79EDDC43B, B342063354F2DD09, B09DCE4DF584EE24);
		}
	};
}
